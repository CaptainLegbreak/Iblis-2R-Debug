// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DE580;
struct Object_1411DE580
{
    char _unk0x00[0x10];
};

void* sub_000000014066F1D0(void*);   // 0x000000014066F1D0
void* sub_00000001411DBD00(void*, void*, unsigned char);   // 0x00000001411DBD00

// 0x00000001411DE580
void sub_00000001411DE580(Object_1411DE580* pArg1, Object_1411DE580* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_000000014066F1D0(pArg1);
        sub_00000001411DBD00(pLocal3, pArg3, nLocal2);
    }
}
