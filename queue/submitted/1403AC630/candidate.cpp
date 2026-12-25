// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403AA690(void*, void*, unsigned char);   // 0x00000001403AA690
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void* sub_00000001403AC6A0(void*);   // 0x00000001403AC6A0

// 0x00000001403AC630
void* sub_00000001403AC630(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403AC6A0(pArg1);
    unsigned char nLocal2;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001403AA850(pArg2);
    return sub_00000001403AA690(pLocal1, pLocal4, nLocal3);
}
