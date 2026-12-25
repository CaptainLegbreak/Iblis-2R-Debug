// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405207A0;
struct Object_1405207A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x1];
    unsigned char n09;                      // 0x09
};

void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_00000001405207A0(Object_1405207A0*);   // 0x00000001405207A0
bool sub_00000001405235F0(void*, int, int, unsigned char);   // 0x00000001405235F0

// 0x0000000140520690
unsigned char sub_0000000140520690(Object_1405207A0* pArg1, int nArg2)
{
    if (!sub_00000001405207A0(pArg1))
    {
        void* pLocal1 = sub_000000014051D4C0();
        int nLocal2 = pArg1->n04;
        pArg1->n09 |= sub_00000001405235F0(pLocal1, nArg2, nLocal2, 1);
        return pArg1->n09;
    }
    return 0;
}
