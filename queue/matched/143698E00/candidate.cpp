// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143698E00;
struct Object_143698E00_1;
struct Object_143698E00_2;
struct Object_143698E00_2
{
    char _unk0x00[0x12B0];
    int n12B0;                              // 0x12B0
};
struct Object_143698E00_1
{
    void* _unk0x00[2];
};
struct Object_143698E00
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x1A8];
    unsigned char an3A0[1];                 // 0x3A0
};

void sub_000000014368A4E0(void*, void*);   // 0x000000014368A4E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436973A0(void*, void*, void*);   // 0x00000001436973A0
void* sub_00000001436B7660(void*, void*, int);   // 0x00000001436B7660

// 0x0000000143698E00
void sub_0000000143698E00(Object_143698E00_2* pArg1, Object_143698E00* pArg2, int nArg3, unsigned char* pArg4)
{
    pArg2->an3A0[nArg3] = 1;
    *pArg4 = 1;
    if (nArg3 == 0)
    {
        Object_143698E00_1 tLocal1;
        sub_00000001436B7660(&tLocal1, pArg1, 4);
    }
    sub_00000001436973A0(pArg1, pArg2, pArg2->ap1F0[nArg3]);
    sub_000000014368A4E0(pArg1, pArg2);
    ++pArg1->n12B0;
}
