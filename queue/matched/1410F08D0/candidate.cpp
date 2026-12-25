// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406EAC50(void*);   // 0x00000001406EAC50
void* sub_00000001406EBA50(void*);   // 0x00000001406EBA50
void* sub_00000001410CFA50(void*, void*, unsigned char);   // 0x00000001410CFA50
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001410D0310(void*, unsigned char);   // 0x00000001410D0310

// 0x00000001410F08D0
void* sub_00000001410F08D0(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2 = *(unsigned char*)sub_00000001410D0310(&nLocal1, nArg2);
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001406EBA50(pArg1);
    void* pLocal5 = sub_00000001406EAC50(pArg1);
    void** pLocal6 = (void**)sub_00000001410CFA50(pLocal5, pLocal4, nLocal3);
    return *pLocal6;
}
