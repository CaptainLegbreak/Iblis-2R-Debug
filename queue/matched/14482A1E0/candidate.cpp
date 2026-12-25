// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14482A1E0)(void*, int, void*, int, void*, void*);

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001403B5580(void*);   // 0x00000001403B5580
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143E29F40(void*);   // 0x0000000143E29F40
void* sub_0000000144829AA0(void*);   // 0x0000000144829AA0

// 0x000000014482A1E0
void sub_000000014482A1E0(Fn_14482A1E0 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = *(void**)sub_0000000144829AA0(pArg2);
    Fn_14482A1E0 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001403B5580(pArg7);
    void* pLocal4 = sub_0000000143E29F40(pArg6);
    int nLocal5 = *(int*)sub_0000000140472AD0(pArg5);
    void* pLocal6 = sub_0000000140381610(pArg4);
    int nLocal7 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal7, pLocal6, nLocal5, pLocal4, pLocal3);
}
