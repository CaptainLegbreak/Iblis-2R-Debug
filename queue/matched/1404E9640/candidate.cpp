typedef int (__cdecl* _onexit_t)();

struct _onexit_table_t
{
    void* _first;
    void* _last;
    void* _end;
};

extern "C" int __cdecl _register_onexit_function(_onexit_table_t* pTable, _onexit_t pfnFunction);   // 0x00000001404E8FC0
extern "C" _onexit_table_t g_0000000149D60410;   // 0x0000000149D60410

// 0x00000001404E9640
int sub_00000001404E9640(void (__cdecl* pfnFunction)())
{
    return _register_onexit_function(&g_0000000149D60410, (_onexit_t)pfnFunction);
}
