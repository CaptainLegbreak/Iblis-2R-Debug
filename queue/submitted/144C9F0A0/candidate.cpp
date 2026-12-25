// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144C9F0A0)(int, void*, void*);

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000144C9EA40(void*);   // 0x0000000144C9EA40

// 0x0000000144C9F0A0
void sub_0000000144C9F0A0(Fn_144C9F0A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Fn_144C9F0A0 pLocal1 = *pArg1;
    void* pLocal2 = sub_0000000144C9EA40(pArg4);
    void* pLocal3 = *(void**)sub_0000000140600B90(pArg3);
    int nLocal4 = *(int*)sub_0000000140472AD0(pArg2);
    pLocal1(nLocal4, pLocal3, pLocal2);
}
