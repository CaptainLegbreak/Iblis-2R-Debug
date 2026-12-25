// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1448A1E60)(void*, int, void*);

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143E29F50(void*);   // 0x0000000143E29F50
void* sub_00000001448A0C10(void*);   // 0x00000001448A0C10

// 0x00000001448A1E60
void sub_00000001448A1E60(Fn_1448A1E60 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_00000001448A0C10(pArg2);
    Fn_1448A1E60 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000143E29F50(pArg4);
    int nLocal4 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal4, pLocal3);
}
