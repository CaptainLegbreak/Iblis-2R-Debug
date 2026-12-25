// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F8B20;
struct Object_1443F8B20_1;
struct Object_1443F8B20_2;
struct Object_1443F8B20_3;
struct Object_1443F8B20_4;
struct Object_1443F8B20_5;
struct Object_1443F8B20_6;
struct Object_1443F8B20_7;
struct Object_1443F8B20_8;
struct Object_1443F8B20_9;
struct Object_1443F8B20
{
    void* _unk0x00[1038];
};
struct Object_1443F8B20_2
{
    void* _unk0x00[16];
};
struct Object_1443F8B20_1
{
    char _unk0x00[0x6150];
    Object_1443F8B20_2 a6150[1];
};
struct Object_1443F8B20_3
{
    char _unk0x00[0x2000];
    long long n2000;                    // 0x2000
    long long n2008;                    // 0x2008
    long long n2010;                    // 0x2010
};
struct Object_1443F8B20_5
{
    void* _unk0x00[3];
};
struct Object_1443F8B20_6
{
    void* _unk0x00[3];
};
struct Object_1443F8B20_8
{
    void* _unk0x00[3];
};
struct Object_1443F8B20_9
{
    void* _unk0x00[3];
};
struct Object_1443F8B20_4
{
    char _unk0x00[0x190];
    Object_1443F8B20_5 a190[3];
    Object_1443F8B20_6 a1D8[3];
    Object_1443F8B20_8 a220[3];
    Object_1443F8B20_9 a268[1];
};
struct Object_1443F8B20_7
{
    long long n00;                      // 0x00
};


// 0x00000001443F8B20
void sub_00000001443F8B20(Object_1443F8B20_1* pArg1, Object_1443F8B20_4* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg5;
    for (; nLocal1 < nArg6; ++nLocal1)
    {
        Object_1443F8B20_3* pLocal2 = (Object_1443F8B20_3*)(&((Object_1443F8B20*)pArg1)[nLocal1]);
        Object_1443F8B20_7* pLocal3 = (Object_1443F8B20_7*)(&pArg1->a6150[nLocal1]);
        pLocal2->n2008 = ((long long*)(&pArg2->a190[nLocal1]))[nArg3];
        pLocal2->n2000 = ((long long*)(&pArg2->a1D8[nLocal1]))[nArg3];
        pLocal3->n00 = ((long long*)(&pArg2->a220[nLocal1]))[nArg3];
        pLocal2->n2010 = ((long long*)(&pArg2->a268[nLocal1]))[nArg3];
        ((long long*)(&pArg2->a190[nLocal1]))[nArg3] = ((long long*)(&pArg2->a190[nLocal1]))[nArg4];
        ((long long*)(&pArg2->a1D8[nLocal1]))[nArg3] = ((long long*)(&pArg2->a1D8[nLocal1]))[nArg4];
        ((long long*)(&pArg2->a220[nLocal1]))[nArg3] = ((long long*)(&pArg2->a220[nLocal1]))[nArg4];
        ((long long*)(&pArg2->a268[nLocal1]))[nArg3] = ((long long*)(&pArg2->a268[nLocal1]))[nArg4];
        ((long long*)(&pArg2->a190[nLocal1]))[nArg4] = pLocal2->n2008;
        ((long long*)(&pArg2->a1D8[nLocal1]))[nArg4] = pLocal2->n2000;
        ((long long*)(&pArg2->a220[nLocal1]))[nArg4] = pLocal3->n00;
        ((long long*)(&pArg2->a268[nLocal1]))[nArg4] = pLocal2->n2010;
    }
}
