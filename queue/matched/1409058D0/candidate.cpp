// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409058D0;
struct Object_1409058D0_1;
struct Object_1409058D0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1409058D0
{
    Object_1409058D0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140904910(void*, int);   // 0x0000000140904910

// 0x00000001409058D0
void sub_00000001409058D0(Object_1409058D0* pArg1)
{
    if (!pArg1->p00)
        return;
    Object_1409058D0_1* pLocal1 = pArg1->p00;
    *(Object_1409058D0_1**)sub_0000000140904910(pArg1, -1) = pLocal1;
    pArg1->p00->p08 = pArg1->p08;
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
}
