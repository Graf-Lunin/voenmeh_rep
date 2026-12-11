#include <stdio.h>
#include <stdlib.h>


#ifdef _WIN32
    #include <windows.h>
    #define LIB_EXT    ".dll"
    #define LIB_PREFIX ""
    typedef HINSTANCE lib_handle;
#else
    #include <dlfcn.h>
    #define LIB_EXT    ".so"
    #define LIB_PREFIX "./"
    typedef void* lib_handle;
#endif

typedef void (*func_ptr)(void);

void load_and_run(const char* lib_name, const char* func_name)
{
    char full_name[64];
    sprintf(full_name, "%s%s%s", LIB_PREFIX, lib_name, LIB_EXT);

    func_ptr func = NULL;
    lib_handle hLib;

#ifdef _WIN32
    hLib = LoadLibrary(full_name);
    if (!hLib) { printf("Error load %s\n", full_name); return; }
    func = (func_ptr)GetProcAddress(hLib, func_name);
#else
    hLib = dlopen(full_name, RTLD_LAZY);
    if (!hLib) { printf("Error load %s: %s\n", full_name, dlerror()); return; }
    func = (func_ptr)dlsym(hLib, func_name);
#endif

    if (func) func();
    else      printf("Error func %s not in library\n", func_name);

#ifdef _WIN32
    FreeLibrary(hLib);
#else
    dlclose(hLib);
#endif
}

int main()
{
    int choice;

    printf("Menu\n");
    printf("1 - find min in A(35)\n");
    printf("2 - find min in matrix B(8x5)\n");
    printf("0 - exit\n");

    while (1)
    {
        printf("\nYour choice: ");
        if (scanf("%d", &choice) != 1) break;

        if (choice == 1)
            load_and_run("arr_lib", "find_min_array");
        else if (choice == 2)
            load_and_run("mat_lib", "find_min_matrix");
        else if (choice == 0)
            break;
        else
            printf("Error input, try again\n");
    }
    return 0;
}
