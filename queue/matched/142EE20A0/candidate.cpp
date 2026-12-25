// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE20A0;
struct Object_142EE20A0_1;
struct Object_142EE20A0_1
{
    char _unk0x00[0x8];
};
struct Object_142EE20A0
{
    void* _unk0x00[2];
};

void sub_0000000142EDADC0(void*, void*, void*, void*);   // 0x0000000142EDADC0

// 0x0000000142EE20A0
void sub_0000000142EE20A0(Object_142EE20A0_1* pArg1, Object_142EE20A0_1* pArg2, Object_142EE20A0* pArg3)
{
    Object_142EE20A0 tLocal1;
    tLocal1 = *pArg3;
    sub_0000000142EDADC0(pArg1, pArg2, (void*)(pArg2 - pArg1), &tLocal1);
}
