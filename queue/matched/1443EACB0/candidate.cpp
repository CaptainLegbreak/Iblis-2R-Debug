// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EACB0;
struct Object_1443EACB0_1;
struct Object_1443EACB0_2;
struct Object_1443EACB0_3;
struct Object_1443EACB0_4;
struct Object_1443EACB0_5;
struct Object_1443EACB0_6;
struct Object_1443EACB0_7;
struct Object_1443EACB0_8;
struct Object_1443EACB0_9;
struct Object_1443EACB0_10;
struct Object_1443EACB0_11;
struct Object_1443EACB0
{
    void* p00;                          // 0x00
};
struct Object_1443EACB0_1
{
    char n00;                           // 0x00
};
struct Object_1443EACB0_2
{
    char n00;                           // 0x00
};
struct Object_1443EACB0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x2];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1443EACB0_4
{
    char _unk0x00[0xB];
};
struct Object_1443EACB0_5
{
    char _unk0x00[0x21];
};
struct Object_1443EACB0_7
{
    char _unk0x00[264];
};
struct Object_1443EACB0_6
{
    char _unk0x00[0x1C575];
    Object_1443EACB0_7 a1C575[1];
};
struct Object_1443EACB0_8
{
    long long _unk0x00[6];
};
struct Object_1443EACB0_9
{
    long long _unk0x00[18];
};
struct Object_1443EACB0_11
{
    char _unk0x00[1152];
};
struct Object_1443EACB0_10
{
    char _unk0x00[0x242C];
    Object_1443EACB0_11 a242C[1];
};


// 0x00000001443EACB0
void sub_00000001443EACB0(Object_1443EACB0* pArg1, Object_1443EACB0_1* pArg2, Object_1443EACB0_2* pArg3, Object_1443EACB0_6* pArg4, Object_1443EACB0_10* pArg5)
{
    Object_1443EACB0_3* pLocal1 = (Object_1443EACB0_3*)pArg1->p00;
    int nLocal2 = pArg2->n00 + pArg3->n00;
    pLocal1->n0A = 11;
    pLocal1->p00 = (Object_1443EACB0_4*)(&((Object_1443EACB0_5*)(&pArg4->a1C575[2]))[0]) + nLocal2;
    pLocal1->n0B = 0;
    ++((int*)((Object_1443EACB0_8*)(&((Object_1443EACB0_9*)(&pArg5->a242C[2]))[0]) + nLocal2))[11];
    pLocal1 = (Object_1443EACB0_3*)(&pLocal1->n10);
    pArg1->p00 = pLocal1;
    nLocal2 = 0;
    pArg3->n00 = (char)(*(unsigned char*)((char*)&nLocal2 + 0));
    pArg2->n00 = (char)(*(unsigned char*)((char*)&nLocal2 + 0));
}
