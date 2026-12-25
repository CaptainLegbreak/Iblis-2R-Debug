// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B0AD0;
struct Object_1442B0AD0_1;
struct Object_1442B0AD0_2;
struct Object_1442B0AD0_3;
struct Object_1442B0AD0_3
{
    void* _unk0x00[18];
};
struct Object_1442B0AD0_2
{
    char _unk0x00[0x1A8];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x4];
    void* ap1B0[1];                         // 0x1B0
};
struct Object_1442B0AD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1442B0AD0
{
    char _unk0x00[0x8];
};

int sub_00000001442B0950(void*, void*);   // 0x00000001442B0950
int sub_00000001442BAD30(void*, int, void*);   // 0x00000001442BAD30

// 0x00000001442B0AD0
int sub_00000001442B0AD0(Object_1442B0AD0_2* pArg1, Object_1442B0AD0* pArg2)
{
    ++pArg2;
    Object_1442B0AD0_1* pLocal1 = *(Object_1442B0AD0_1**)((char*)pArg2 - 8);
    if (pLocal1 && pArg1->n1A8 == 0)
    {
        Object_1442B0AD0_1* pLocal2 = pLocal1;
        Object_1442B0AD0_3 tLocal3;
        sub_00000001442B0950(&pLocal2->n08, &tLocal3);
        return sub_00000001442BAD30(pArg1->ap1B0[0], pLocal2->n00, &tLocal3);
    }
    else
        return 8;
}
