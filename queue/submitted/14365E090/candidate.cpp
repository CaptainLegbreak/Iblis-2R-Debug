// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436474C0;
struct Object_14365E090;
struct Object_14365E090_1;
struct Object_14365E090_2;
struct Object_14365E090_3;
struct Object_14365E5F0;
#pragma pack(push, 1)
struct Object_14365E090_3
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x4];
    int n0E;                                // 0x0E
    unsigned char n12;                      // 0x12
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_14365E090_2
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x4];
    int n0E;                                // 0x0E
    unsigned char n12;                      // 0x12
};
#pragma pack(pop)
struct Object_14365E090_1
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x4];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x3];
};
struct Object_14365E090
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

int sub_00000001436474C0(Object_1436474C0*);   // 0x00000001436474C0
unsigned long long Read40_140AF7BB0(unsigned char const*);   // 0x00000001436474F0
void sub_000000014365E5F0(Object_14365E5F0*);   // 0x000000014365E5F0
void sub_000000014365E760(void*);   // 0x000000014365E760
void sub_000000014365E960(void*, unsigned char, void*);   // 0x000000014365E960

// 0x000000014365E090
void sub_000000014365E090(Object_14365E5F0* pArg1, Object_14365E090_1* pArg2, Object_14365E090_1* pArg3, Object_14365E090_2** pArg4, Object_14365E090_2** pArg5, Object_14365E090_3* pArg6, Object_14365E090_3* pArg7)
{
    sub_000000014365E5F0(pArg1);
    Object_14365E090 tLocal1;
    if (pArg2 && pArg3 > pArg2)
    {
        Object_14365E090_1* pLocal2 = pArg2;
        tLocal1.p00 = (void*)Read40_140AF7BB0((unsigned char const*)(&pLocal2->n09));
        tLocal1.n08 = sub_00000001436474C0((Object_1436474C0*)(&pLocal2->n0E));
        ++pLocal2;
        if (pLocal2 == pArg3)
            sub_000000014365E960(pArg1, 1, &tLocal1);
        else
        {
            sub_000000014365E960(pArg1, 2, &tLocal1);
            while (pLocal2 != pArg3)
            {
                tLocal1.p00 = (void*)Read40_140AF7BB0((unsigned char const*)(&pLocal2->n09));
                tLocal1.n08 = sub_00000001436474C0((Object_1436474C0*)(&pLocal2->n0E));
                ++pLocal2;
                sub_000000014365E960(pArg1, 6, &tLocal1);
            }
        }
    }
    if (pArg4 && pArg5 > pArg4)
    {
        for (Object_14365E090_2** pLocal3 = pArg4; pLocal3 != pArg5; ++pLocal3)
        {
            Object_14365E090_2* pLocal4 = *pLocal3;
            tLocal1.p00 = (void*)Read40_140AF7BB0((unsigned char const*)(&pLocal4->n09));
            tLocal1.n08 = pLocal4->n0E;
            sub_000000014365E960(pArg1, pLocal4->n12, &tLocal1);
        }
    }
    if (pArg6 && pArg7 > pArg6)
    {
        for (Object_14365E090_3* pLocal5 = pArg6; pLocal5 != pArg7; ++pLocal5)
        {
            Object_14365E090_3* pLocal6 = pLocal5;
            tLocal1.p00 = (void*)Read40_140AF7BB0((unsigned char const*)(&pLocal6->n09));
            tLocal1.n08 = pLocal6->n0E;
            sub_000000014365E960(pArg1, pLocal6->n12, &tLocal1);
        }
    }
    sub_000000014365E760(pArg1);
}
