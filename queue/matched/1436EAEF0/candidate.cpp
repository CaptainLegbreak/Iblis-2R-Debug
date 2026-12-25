// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EAEF0;
struct Object_1436EAEF0
{
    char _unk0x00[0x2];
};

void sub_00000001436EAEA0(void*, void*, unsigned char);   // 0x00000001436EAEA0
void* sub_00000001436EAFE0(void*);   // 0x00000001436EAFE0

// 0x00000001436EAEF0
void sub_00000001436EAEF0(Object_1436EAEF0* pArg1, Object_1436EAEF0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_00000001436EAFE0(pArg1);
        sub_00000001436EAEA0(pLocal3, pArg3, nLocal2);
    }
}
