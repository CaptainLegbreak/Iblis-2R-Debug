// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D2E20;
struct Object_1437D2E20
{
    char _unk0x00[0x8];
};

void sub_00000001437D2E90(void*, void*);   // 0x00000001437D2E90

// 0x00000001437D2E20
void sub_00000001437D2E20(Object_1437D2E20* pArg1, Object_1437D2E20* pArg2)
{
    for (; pArg1 < (--pArg2); ++pArg1)
    {
        sub_00000001437D2E90(pArg1, pArg2);
    }
}
