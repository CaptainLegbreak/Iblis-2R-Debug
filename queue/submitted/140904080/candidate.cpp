// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140904080;
struct Object_140904080_1;
struct Object_140904080_1
{
    char _unk0x00[0x8];
    Object_140904080* p08;                  // 0x08
};
struct Object_140904080
{
    Object_140904080* p00;                  // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140903C20(void*, void*);   // 0x0000000140903C20
void sub_00000001409058D0(void*);   // 0x00000001409058D0

// 0x0000000140904080
void sub_0000000140904080(Object_140904080_1* pArg1, void* pArg2)
{
    Object_140904080* pLocal1 = (Object_140904080*)sub_0000000140903C20(pArg1, pArg2);
    if (pLocal1->p00)
        sub_00000001409058D0(pLocal1);
    Object_140904080* pLocal2 = pArg1->p08;
    pLocal1->p00 = pLocal2;
    pLocal1->p08 = pLocal2->p08;
    pLocal2->p08 = pArg2;
    pArg1->p08 = pLocal1;
}
