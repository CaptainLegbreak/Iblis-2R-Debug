// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FF230;
struct Object_1443FF230_1;
struct Object_1443FF230_2;
struct Object_1443FF230_3;
struct Object_1443FF230_4;
struct Object_1443FF230_5;
struct Object_1443FF230_2
{
    long long _unk0x00[16];
};
struct Object_1443FF230
{
    char _unk0x00[0x6150];
    Object_1443FF230_2 a6150[3];
    char _unk0x62D0[0x28];
    void* p62F8;                        // 0x62F8
};
struct Object_1443FF230_1
{
    long long _unk0x00[1038];
};
struct Object_1443FF230_3
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
};
struct Object_1443FF230_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1443FF230_4
{
    char _unk0x00[0x20];
    Object_1443FF230_5 a20[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443F0C40(void*);   // 0x00000001443F0C40
int sub_00000001444AA790(unsigned char, int, int);   // 0x00000001444AA790

// 0x00000001443FF230
void sub_00000001443FF230(Object_1443FF230* pArg1, int nArg2)
{
    void* pLocal1 = (void*)((long long*)pArg1->p62F8)[0];
    Object_1443FF230_3* pLocal2 = (Object_1443FF230_3*)(&((Object_1443FF230_1*)pArg1)[0]);
    Object_1443FF230_4* pLocal3 = (Object_1443FF230_4*)(&pArg1->a6150[0]);
    pLocal2->p2018 = &((char*)pLocal2->p2018)[sub_00000001444AA790(3, nArg2, pLocal2->n2020)];
    !((long long)pLocal3->a20[0].p00 & 7) || (_wassert(L"((intptr_t)pd->pre[0].buf & 0x7) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c", 0x66B), 0);
    pLocal3->a20[0].p00 = &((char*)pLocal3->a20[0].p00)[sub_00000001444AA790(3, nArg2, pLocal3->a20[0].n08)];
    if (sub_00000001443F0C40(pLocal1))
    {
        pLocal3->a20[1].p00 = &((char*)pLocal3->a20[1].p00)[sub_00000001444AA790(3, nArg2, pLocal3->a20[1].n08)];
    }
}
