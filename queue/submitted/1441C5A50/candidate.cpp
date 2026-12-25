// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C5A50;
struct Object_1441C5A50_1;
struct Object_1441C5A50_2;
struct Object_1441C5A50
{
    char _unk0x00[0x540];
    void* p540;                         // 0x540
    unsigned long long n548;            // 0x548
};
struct Object_1441C5A50_1
{
    char _unk0x00[0x8];
    Object_1441C5A50* p08;              // 0x08
};
struct Object_1441C5A50_2
{
    unsigned char n00;                  // 0x00
};

extern unsigned int g_0000000148A23BB4;   // 0x0000000148A23BB4
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x00000001441C5A50
int sub_00000001441C5A50(Object_1441C5A50_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < pArg1->p08->n548; ++nLocal1)
    {
        if (!memcmp((char*)pArg1->p08->p540 + nLocal1 * (unsigned long long)(g_0000000148A23BB4 / 8), pArg2, (unsigned long long)(&((Object_1441C5A50_2*)((unsigned long long)(g_0000000148A23BB4 / 8)))->n00)))
        {
            return 1;
        }
    }
    return 0;
}
