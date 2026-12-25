// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1448A1F80)(void*, bool, int);

void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_00000001448A0C10(void*);   // 0x00000001448A0C10
void* sub_00000001448A0C40(void*);   // 0x00000001448A0C40

// 0x00000001448A1F80
void sub_00000001448A1F80(Fn_1448A1F80 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_00000001448A0C10(pArg2);
    Fn_1448A1F80 pLocal2 = pArg1;
    int nLocal3 = *(int*)sub_00000001448A0C40(pArg4);
    unsigned char nLocal4 = *(unsigned char*)sub_0000000140CBA790(pArg3);
    pLocal2(pLocal1, *(bool*)&nLocal4, nLocal3);
}
