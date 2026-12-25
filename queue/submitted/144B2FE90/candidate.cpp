// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B2FE90)(void*, void*, void*);

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000144B20CA0(void*);   // 0x0000000144B20CA0
void* sub_0000000144B2FD50(void*);   // 0x0000000144B2FD50

// 0x0000000144B2FE90
void sub_0000000144B2FE90(Fn_144B2FE90 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000144B2FD50(pArg2);
    Fn_144B2FE90 pLocal2 = pArg1;
    void* pLocal3 = *(void**)sub_0000000140600B90(pArg4);
    void* pLocal4 = *(void**)sub_0000000144B20CA0(pArg3);
    pLocal2(pLocal1, pLocal4, pLocal3);
}
