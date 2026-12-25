// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B20F70)(void*, void*, int, void*, int);

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000144B20CA0(void*);   // 0x0000000144B20CA0
void* sub_0000000144B20CB0(void*);   // 0x0000000144B20CB0

// 0x0000000144B20F70
void sub_0000000144B20F70(Fn_144B20F70 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000144B20CB0(pArg2);
    Fn_144B20F70 pLocal2 = pArg1;
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg6);
    void* pLocal4 = *(void**)sub_0000000144B20CA0(pArg5);
    int nLocal5 = *(int*)sub_0000000140472AD0(pArg4);
    void* pLocal6 = sub_00000001403BE2C0(pArg3);
    pLocal2(pLocal1, pLocal6, nLocal5, pLocal4, nLocal3);
}
