// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F40850;
struct Object_143F43480;
struct Object_143F43480
{
    void* p00;                          // 0x00
    char _unk0x08[0x1D8];
    int n1E0;                           // 0x1E0
    int n1E4;                           // 0x1E4
};

extern char g_00000001489C5480[];   // 0x00000001489C5480
void* sub_0000000143F40850(Object_143F40850*, void*, void*);   // 0x0000000143F40850

// 0x0000000143F43480
void* sub_0000000143F43480(Object_143F43480* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F40850((Object_143F40850*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C5480;
    pArg1->n1E0 = 0;
    pArg1->n1E4 = 0;
    return pArg1;
}
