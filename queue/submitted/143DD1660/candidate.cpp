// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DD1660;
struct Object_143DD1660_1;
struct Object_143DD1660
{
    void* p00;                          // 0x00
};
struct Object_143DD1660_1
{
    void* p00;                          // 0x00
};

extern char g_000000014B7A1F40[];   // 0x000000014B7A1F40
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90

// 0x0000000143DD1660
unsigned char sub_0000000143DD1660(int nArg1, Object_143DD1660* pArg2)
{
    unsigned char nLocal1 = 0;
    if (nArg1 >= 0 && (void*)(long long)nArg1 < sub_0000000142F15C90(g_000000014B7A1F40))
    {
        pArg2->p00 = ((Object_143DD1660_1*)sub_0000000142F0EFF0(g_000000014B7A1F40, (void*)(long long)nArg1))->p00;
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}
