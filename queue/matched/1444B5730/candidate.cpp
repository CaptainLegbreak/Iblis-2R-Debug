// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444B5730;
struct Object_1444B5730_1;
struct Object_1444B5730_2;
struct Object_1444B5730_3;
struct Object_1444B5730_4;
struct Object_1444B5730_5;
struct Object_1444B5730
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1444B5730_4
{
    long long _unk0x00[2];
};
struct Object_1444B5730_1
{
    char _unk0x00[0x200];
    long long a200[3];
    Object_1444B5730_4 a218[3];
    void* p248;                         // 0x248
};
struct Object_1444B5730_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x70];
};
struct Object_1444B5730_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1444B5730_5
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001444B5730
void* sub_00000001444B5730(Object_1444B5730* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8)
{
    Object_1444B5730_1* pLocal1 = (Object_1444B5730_1*)(&pArg1->n6150);
    int nLocal2 = ((unsigned char*)g_0000000148A32930)[(unsigned int)nArg8];
    int nLocal3 = ((unsigned char*)g_0000000148A32920)[(unsigned int)nArg8];
    int nLocal4 = ((unsigned char*)g_0000000148A32900)[(unsigned int)nArg8];
    int nLocal5 = ((unsigned char*)g_0000000148A32910)[(unsigned int)nArg8];
    int nLocal6 = 0;
    for (; nLocal6 < 3; ++nLocal6)
    {
        memcpy((void*)(pLocal1->a200[nLocal6] + (long long)(nArg3 << 1 >> ((Object_1444B5730_2*)pLocal1)[nLocal6].n08)), &((Object_1444B5730_3*)(&((char*)pArg4)[nLocal2 * nLocal6]))->n00, (unsigned long long)(long long)nLocal2 >> ((Object_1444B5730_2*)pLocal1)[nLocal6].n08);
        memcpy((char*)(&pLocal1->a218[nLocal6]) + ((nArg2 & 7) << 1 >> ((Object_1444B5730_2*)pLocal1)[nLocal6].n0C), &((Object_1444B5730_5*)(&((char*)pArg5)[nLocal3 * nLocal6]))->n00, (unsigned long long)(long long)nLocal3 >> ((Object_1444B5730_2*)pLocal1)[nLocal6].n0C);
    }
    memcpy((char*)pLocal1->p248 + nArg3, pArg6, (long long)nLocal4);
    return memcpy((char*)pLocal1 + (nArg2 & 7) + 592, pArg7, (long long)nLocal5);
}
