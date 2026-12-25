// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B0DC0;
struct Object_1442B0DC0_1;
struct Object_1442B0DC0_2;
struct Object_1442B0DC0_2
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
};
struct Object_1442B0DC0_1
{
    char _unk0x00[0x1A8];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x4];
    Object_1442B0DC0_2* ap1B0[1];           // 0x1B0
};
struct Object_1442B0DC0
{
    char _unk0x00[0x8];
};

int sub_00000001442BB710(void*, int);   // 0x00000001442BB710
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442B0DC0
int sub_00000001442B0DC0(Object_1442B0DC0_1* pArg1, Object_1442B0DC0* pArg2)
{
    ++pArg2;
    int* pLocal1 = *(int**)((char*)pArg2 - 8);
    if (pLocal1 && pArg1->n1A8 == 0)
    {
        Object_1442B0DC0_2* pLocal2 = pArg1->ap1B0[0];
        void* pLocal3 = &pLocal2->n12C0;
        *pLocal1 = (sub_00000001442BB710(pLocal3, 3) ? 4 : 0) | (sub_00000001442BB710(pLocal3, 2) ? 2 : 0) | (sub_00000001442BB710(pLocal3, 1) ? 1 : 0);
        return 0;
    }
    else
        return 8;
}
