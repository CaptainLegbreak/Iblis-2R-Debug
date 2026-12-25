// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451FBE40;
struct Object_1451FBE40_1;
struct Object_1451FBE40_1
{
    Object_1451FBE40_1* p00;                // 0x00
};
struct Object_1451FBE40
{
    Object_1451FBE40_1* p00;                // 0x00
};

void sub_00000001415A2A90(void*);   // 0x00000001415A2A90

// 0x00000001451FBE40
void sub_00000001451FBE40(Object_1451FBE40* pArg1)
{
    while (pArg1->p00)
    {
        Object_1451FBE40_1* pLocal1 = pArg1->p00;
        pArg1->p00 = pArg1->p00->p00;
        sub_00000001415A2A90(pLocal1);
    }
}
