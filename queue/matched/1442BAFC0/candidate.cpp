// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BAFC0;
struct Object_1442BB1D0;
struct Object_1442BAFC0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1442BB1D0* ap08[1];              // 0x08
};

void sub_00000001442BB1D0(Object_1442BB1D0*);   // 0x00000001442BB1D0
void sub_00000001442BEE20(void*);   // 0x00000001442BEE20

// 0x00000001442BAFC0
int sub_00000001442BAFC0(Object_1442BAFC0* pArg1)
{
    if (pArg1->n00 == 0)
    {
        Object_1442BB1D0* pLocal1 = pArg1->ap08[0];
        if (!pLocal1)
            return 1;
        sub_00000001442BEE20(pLocal1);
        sub_00000001442BB1D0(pLocal1);
    }
    return 0;
}
