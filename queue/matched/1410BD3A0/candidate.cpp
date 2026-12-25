// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406DBD90(void*);   // 0x00000001406DBD90
void* sub_00000001410C01D0(void*, unsigned char, void*, void*, void*, void*);   // 0x00000001410C01D0
void* sub_00000001410EB350(void*);   // 0x00000001410EB350
void* sub_00000001410EB370(void*);   // 0x00000001410EB370
void* sub_00000001410EB380(void*);   // 0x00000001410EB380

// 0x00000001410BD3A0
void* sub_00000001410BD3A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001410EB350(pArg5);
    void* pLocal2 = sub_00000001410EB380(pArg4);
    void* pLocal3 = sub_00000001406DBD90(pArg3);
    void* pLocal4 = sub_00000001410EB370(pArg2);
    unsigned char nLocal5;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7 = nLocal6;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    sub_00000001410C01D0(pArg1, nLocal9, pLocal4, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
