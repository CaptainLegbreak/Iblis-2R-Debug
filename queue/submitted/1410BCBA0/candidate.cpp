// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140671B20(void*);   // 0x0000000140671B20
void* sub_00000001406DBD50(void*);   // 0x00000001406DBD50
void* sub_00000001410BFC30(void*, unsigned char, void*, void*, void*);   // 0x00000001410BFC30
void* sub_00000001410EB300(void*);   // 0x00000001410EB300

// 0x00000001410BCBA0
void* sub_00000001410BCBA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001410EB300(pArg4);
    void* pLocal2 = sub_00000001406DBD50(pArg3);
    void* pLocal3 = sub_0000000140671B20(pArg2);
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7 = nLocal6;
    sub_00000001410BFC30(pArg1, nLocal7, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
