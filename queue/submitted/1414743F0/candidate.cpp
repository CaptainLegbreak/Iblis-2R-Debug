// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1414743F0)(void*, void*, bool);

void* sub_0000000140495C90(void*);   // 0x0000000140495C90
void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_0000000141473EF0(void*);   // 0x0000000141473EF0

// 0x00000001414743F0
void sub_00000001414743F0(Fn_1414743F0 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000141473EF0(pArg2);
    Fn_1414743F0 pLocal2 = pArg1;
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140CBA790(pArg4);
    void* pLocal4 = sub_0000000140495C90(pArg3);
    pLocal2(pLocal1, pLocal4, *(bool*)&nLocal3);
}
