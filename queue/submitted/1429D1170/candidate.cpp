// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D1170;
struct Object_1429D1170_1;
struct Object_1429D1170_2;
struct Object_1429D1170_3;
struct Object_1429D1170_4;
struct Object_1429D1170_5;
struct Object_1429D1170_6;
struct Object_1429D1170_7;
struct Object_1429D1170_8;
struct Object_1429D1170_9;
struct Object_1429D1170_10;
struct Object_1429D1170_11;
struct Object_1429D1170_12;
struct Object_1429D1170
{
    char _unk0x00[0x48];
    unsigned int n48;                   // 0x48
    char _unk0x4C[0x4];
    Object_1429D1170_11* p50;           // 0x50
    Object_1429D1170_12* p58;           // 0x58
};
#pragma pack(push, 1)
struct Object_1429D1170_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
#pragma pack(pop)
struct Object_1429D1170_2
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_3
{
    long long _unk0x00[1];
};
struct Object_1429D1170_4
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_5
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_6
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_7
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_8
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_9
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_10
{
    void* p00;                          // 0x00
};
struct Object_1429D1170_11
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1429D1170_12
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


// 0x00000001429D1170
void sub_00000001429D1170(Object_1429D1170* pArg1, Object_1429D1170_2* pArg2, Object_1429D1170_5* pArg3, Object_1429D1170_7* pArg4, Object_1429D1170_9* pArg5, Object_1429D1170_4* pArg6, Object_1429D1170_6* pArg7, Object_1429D1170_8* pArg8, Object_1429D1170_10* pArg9, int nArg10)
{
    unsigned short nLocal1 = *(unsigned short*)((char*)pArg1 + 72);
    ((unsigned short*)pArg1->p58)[0] = nLocal1;
    ((unsigned short*)pArg1->p58)[1] = (unsigned short)(nLocal1 + 1);
    ((unsigned short*)pArg1->p58)[2] = (unsigned short)(nLocal1 + 2);
    ((unsigned short*)pArg1->p58)[3] = nLocal1;
    ((unsigned short*)pArg1->p58)[4] = (unsigned short)(nLocal1 + 2);
    ((unsigned short*)pArg1->p58)[5] = (unsigned short)(nLocal1 + 3);
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[0].p00 = *(Object_1429D1170_3*)&pArg2->p00;
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[0].p08 = *(Object_1429D1170_3*)&pArg6->p00;
    ((Object_1429D1170_1*)pArg1->p50)[0].n10 = nArg10;
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[1].p00 = *(Object_1429D1170_3*)&pArg3->p00;
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[1].p08 = *(Object_1429D1170_3*)&pArg7->p00;
    ((Object_1429D1170_1*)pArg1->p50)[1].n10 = nArg10;
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[2].p00 = *(Object_1429D1170_3*)&pArg4->p00;
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[2].p08 = *(Object_1429D1170_3*)&pArg8->p00;
    ((Object_1429D1170_1*)pArg1->p50)[2].n10 = nArg10;
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[3].p00 = *(Object_1429D1170_3*)&pArg5->p00;
    *(Object_1429D1170_3*)&((Object_1429D1170_1*)pArg1->p50)[3].p08 = *(Object_1429D1170_3*)&pArg9->p00;
    ((Object_1429D1170_1*)pArg1->p50)[3].n10 = nArg10;
    pArg1->p50 = (Object_1429D1170_11*)(&pArg1->p50->n50);
    pArg1->n48 += 4;
    pArg1->p58 = (Object_1429D1170_12*)(&pArg1->p58->n0C);
}
