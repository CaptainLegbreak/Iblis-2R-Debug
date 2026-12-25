// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PoolLock;
struct Object_141814E20;
struct Object_1418250F0;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_1418BDA30;
struct Object_1418BDDB0;
struct Object_1419359C0;
struct Object_141934540;
struct Object_141934540_1;
struct Object_141934540_2;
struct Object_141934540_3;
struct Object_141934540_4;
struct Object_141934540_5;
struct Object_141934540_6;
struct Object_141934540_7;
struct Object_141934540_8;
struct Object_141934540_9;
struct Object_141934540_10;
struct Object_141934540
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141934540_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141934540_1
{
    char _unk0x00[0x14];
    Object_141934540_2 a14[2];
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
};
struct Object_141934540_3
{
    long long _unk0x00[31];
};
struct Object_141934540_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x91];
    unsigned short n92;                 // 0x92
};
struct Object_141934540_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x91];
    unsigned short n92;                 // 0x92
};
struct Object_141934540_10
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2E];
};
struct Object_141934540_6
{
    void* _unk0x00[4];
    Object_141934540_10 a20[4];
    void* _unk0xE0[2];
    int _unk0xF0;
    unsigned short nF4;                 // 0xF4
    unsigned short _unk0xF6;
    void* _unk0xF8[1];
};
struct Object_141934540_7
{
    char _unk0x00[0x20];
};
struct Object_141934540_8
{
    void* p00;                          // 0x00
    void* a08[4];
};
struct Object_141934540_9
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};

void* sub_0000000141814E20(Object_141814E20*, int);   // 0x0000000141814E20
// iblis: differs the caller takes 8 bytes
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_00000001418376D0(void*, void*);   // 0x00000001418376D0
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
void sub_00000001418BDA30(Object_1418BDA30*);   // 0x00000001418BDA30
void sub_00000001418BDDB0(Object_1418BDDB0*);   // 0x00000001418BDDB0
bool sub_0000000141934D70(void*, void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000141934D70
void sub_00000001419359C0(void*, void*, Object_1419359C0*, void*);   // 0x00000001419359C0
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000141934540
bool sub_0000000141934540(Object_141934540_9* pArg1, Object_141934540* pArg2, Object_141934540_1* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = &pArg2->n628;
    Object_141934540_4* pLocal2 = (Object_141934540_4*)sub_00000001418250F0((Object_1418250F0*)pLocal1, pArg3->a14[0].n00);
    void* pLocal3 = &pArg2->n628;
    Object_141934540_5* pLocal4 = (Object_141934540_5*)sub_00000001418250F0((Object_1418250F0*)pLocal3, pArg3->a14[1].n00);
    int nLocal5 = pArg3->n38;
    Object_141934540_3 tLocal6;
    sub_00000001418BDA30((Object_1418BDA30*)(&tLocal6));
    if (nLocal5 == 1)
    {
        memcpy(&tLocal6, pArg3->p30, 256);
        sub_00000001418BDDB0((Object_1418BDDB0*)(&tLocal6));
    }
    if (!sub_00000001418376D0(&pLocal2->n00, &pLocal4->n00))
    {
        sub_00000001419359C0(pArg1, pArg2, (Object_1419359C0*)pArg3, pArg4);
        return false;
    }
    Object_141934540_6 tLocal7;
    sub_00000001418BDA30((Object_1418BDA30*)(&tLocal7));
    Object_141934540_7 tLocal8;
    sub_00000001418390A0((Object_1418390A0*)pLocal2, &tLocal8, (Object_1418390A0_1*)pArg2);
    Object_141934540_8 tLocal9;
    sub_00000001418390A0((Object_1418390A0*)pLocal4, &tLocal9.a08, (Object_1418390A0_1*)pArg2);
    unsigned short nLocal10 = pLocal2->n92;
    unsigned short nLocal11 = pLocal4->n92;
    unsigned char nLocal12 = (unsigned char)sub_0000000141934D70(pArg2, &tLocal6, &tLocal7, &pArg1->n04, &pArg1->n10, pLocal2, pLocal4, &tLocal8, &tLocal9.a08, nArg5);
    if (nLocal12)
    {
        if (!pArg3->p30)
        {
            if (pArg4)
            {
                sub_000000014378F6B0((D2PoolLock*)pArg4);
            }
            pArg3->p30 = sub_0000000141814E20((Object_141814E20*)pArg2, 1);
            if (pArg4)
            {
                sub_000000014378F730((D2PoolLock*)pArg4);
            }
        }
        tLocal7.nF4 = nLocal11;
        tLocal7.a20[0].n00 = nLocal10;
        tLocal7.a20[1].n00 = nLocal10;
        tLocal7.a20[2].n00 = nLocal10;
        tLocal7.a20[3].n00 = nLocal10;
        memcpy(pArg3->p30, &tLocal7, 256);
        pArg3->n38 = 1;
        return true;
    }
    sub_00000001419359C0(pArg1, pArg2, (Object_1419359C0*)pArg3, pArg4);
    return false;
}
