// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EAB40;
struct Object_1443EAB40_1;
struct Object_1443EAB40_2;
struct Object_1443EAB40_3;
struct Object_1443EAB40_4;
struct Object_1443EAB40_5;
struct Object_1443EAB40_6;
struct Object_1443EAB40_7;
struct Object_1443EAB40_8;
struct Object_1443EAB40_9;
struct Object_1443EAB40_10;
struct Object_1443EAB40_11;
struct Object_1443EAB40
{
    void* p00;                          // 0x00
};
struct Object_1443EAB40_1
{
    char n00;                           // 0x00
};
struct Object_1443EAB40_2
{
    char n00;                           // 0x00
};
struct Object_1443EAB40_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x2];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1443EAB40_4
{
    char _unk0x00[0xB];
};
struct Object_1443EAB40_5
{
    char _unk0x00[0x21];
};
struct Object_1443EAB40_7
{
    char _unk0x00[264];
};
struct Object_1443EAB40_6
{
    char _unk0x00[0x1C575];
    Object_1443EAB40_7 a1C575[1];
};
struct Object_1443EAB40_8
{
    long long _unk0x00[6];
};
struct Object_1443EAB40_9
{
    long long _unk0x00[18];
};
struct Object_1443EAB40_11
{
    char _unk0x00[1152];
};
struct Object_1443EAB40_10
{
    char _unk0x00[0x242C];
    Object_1443EAB40_11 a242C[1];
};


// 0x00000001443EAB40
void sub_00000001443EAB40(Object_1443EAB40* pArg1, Object_1443EAB40_1* pArg2, Object_1443EAB40_2* pArg3, int nArg4, Object_1443EAB40_6* pArg5, Object_1443EAB40_10* pArg6)
{
    Object_1443EAB40_3* pLocal1 = (Object_1443EAB40_3*)pArg1->p00;
    int nLocal2 = pArg2->n00 + pArg3->n00;
    int nLocal3 = nArg4 ? 0 : 1;
    pLocal1->n0A = 11;
    pLocal1->p00 = (Object_1443EAB40_4*)((Object_1443EAB40_5*)(&pArg5->a1C575[nArg4]) + nLocal3) + nLocal2;
    pLocal1->n0B = 0;
    ++((int*)((Object_1443EAB40_8*)((Object_1443EAB40_9*)(&pArg6->a242C[nArg4]) + nLocal3) + nLocal2))[11];
    pLocal1 = (Object_1443EAB40_3*)(&pLocal1->n10);
    pArg1->p00 = pLocal1;
    nLocal2 = 0;
    pArg3->n00 = (char)(*(unsigned char*)((char*)&nLocal2 + 0));
    pArg2->n00 = (char)(*(unsigned char*)((char*)&nLocal2 + 0));
}
