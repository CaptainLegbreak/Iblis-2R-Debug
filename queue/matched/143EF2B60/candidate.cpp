// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void* sub_0000000140396360(void*);   // 0x0000000140396360
void* sub_00000001403977A0(void*);   // 0x00000001403977A0
void sub_0000000143EF2720(void*, void*, void*, unsigned char);   // 0x0000000143EF2720

// 0x0000000143EF2B60
void* sub_0000000143EF2B60(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140335350(pArg1, pArg3);
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001403977A0(pArg2);
    void* pLocal5 = sub_0000000140396360(pArg2);
    sub_0000000143EF2720(pArg1, pLocal5, pLocal4, nLocal3);
    return pArg1;
}
