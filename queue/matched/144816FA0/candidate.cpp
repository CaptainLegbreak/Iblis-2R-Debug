// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144816FA0)(void*, void*, void*, void*);

void* sub_00000001447FAFB0(void*);   // 0x00000001447FAFB0
void* sub_00000001448165A0(void*);   // 0x00000001448165A0
void* sub_00000001448165D0(void*);   // 0x00000001448165D0
void* sub_0000000144816610(void*);   // 0x0000000144816610

// 0x0000000144816FA0
void sub_0000000144816FA0(Fn_144816FA0 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_00000001448165A0(pArg2);
    Fn_144816FA0 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001448165D0(pArg5);
    void* pLocal4 = sub_0000000144816610(pArg4);
    void* pLocal5 = sub_00000001447FAFB0(pArg3);
    pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
