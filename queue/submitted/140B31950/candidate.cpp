// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140B31770(void*, unsigned char, void*, void*);   // 0x0000000140B31770
void* sub_0000000140B336C0(void*);   // 0x0000000140B336C0
void* sub_0000000140B336E0(void*);   // 0x0000000140B336E0
void* sub_0000000140B33760(void*);   // 0x0000000140B33760

// 0x0000000140B31950
void* sub_0000000140B31950(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140B336E0(pArg4);
    void* pLocal2 = sub_0000000140B336C0(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140B33760(pArg2);
    unsigned char nLocal4 = nLocal3;
    return sub_0000000140B31770(pArg1, nLocal4, pLocal2, pLocal1);
}
