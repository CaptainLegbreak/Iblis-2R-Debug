// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D7110;
struct Object_1442D7110_1;
struct Object_1442D7110_2;
struct Object_1442D7110_3;
struct Object_1442D7110_4;
struct Object_1442D7110_5;
struct Object_1442D7110_6;
struct Object_1442D7110_7;
struct Object_1442D7110_8;
struct Object_1442D7110_9;
struct Object_1442D7110
{
    char n00;                           // 0x00
};
struct Object_1442D7110_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    Object_1442D7110* p28;              // 0x28
};
struct Object_1442D7110_2
{
    char n00;                           // 0x00
};
struct Object_1442D7110_3
{
    char n00;                           // 0x00
};
struct Object_1442D7110_5
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
};
struct Object_1442D7110_4
{
    Object_1442D7110_5 a00[1];
};
struct Object_1442D7110_6
{
    long long _unk0x00[6];
};
struct Object_1442D7110_7
{
    long long _unk0x00[18];
};
struct Object_1442D7110_8
{
    char _unk0x00[0x23C8];
    void* p23C8;                        // 0x23C8
};
struct Object_1442D7110_9
{
    long long _unk0x00[144];
};

extern void* g_0000000148A3F9D0;   // 0x0000000148A3F9D0
extern Object_1442D7110_4* g_0000000148A3F9D8;   // 0x0000000148A3F9D8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001442D7110
int sub_00000001442D7110(Object_1442D7110_8* pArg1, Object_1442D7110_1* pArg2, int nArg3, Object_1442D7110_2* pArg4, Object_1442D7110_3* pArg5)
{
    int nLocal1 = !nArg3;
    int nLocal2 = pArg2->p28->n00;
    int nLocal3 = 0;
    void* pLocal4 = pArg2->p00;
    int nLocal5 = pArg4->n00 + pArg5->n00;
    nLocal2 <= 16 || (_wassert(L"eob <= 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\rdopt.c", 423), 0);
    for (; nLocal1 < nLocal2; ++nLocal1)
    {
        int nLocal6 = (short)((unsigned short*)pLocal4)[((int*)((void*)""))[nLocal1]];
        int nLocal7 = g_0000000148A3F9D8->a00[nLocal6].n00;
        nLocal3 += ((int*)((Object_1442D7110_6*)((Object_1442D7110_7*)(&((Object_1442D7110_9*)pArg1->p23C8)[nArg3]) + (((unsigned char*)((void*)""))[nLocal1])) + nLocal5))[nLocal7];
        nLocal3 += (short)((unsigned short*)g_0000000148A3F9D0)[nLocal6];
        nLocal5 = ((unsigned char*)((void*)""))[nLocal7];
    }
    if (nLocal1 < 16)
    {
        nLocal3 += ((int*)((Object_1442D7110_6*)((Object_1442D7110_7*)(&((Object_1442D7110_9*)pArg1->p23C8)[nArg3]) + (((unsigned char*)((void*)""))[nLocal1])) + nLocal5))[11];
    }
    nLocal5 = nLocal1 != !nArg3;
    pArg5->n00 = (char)(*(unsigned char*)((char*)&nLocal5 + 0));
    pArg4->n00 = (char)(*(unsigned char*)((char*)&nLocal5 + 0));
    return nLocal3;
}
