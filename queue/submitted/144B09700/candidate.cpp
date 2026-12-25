// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
bool sub_0000000144AA44D0(void*);   // 0x0000000144AA44D0
void* sub_0000000144AA4B60(void*);   // 0x0000000144AA4B60
bool sub_0000000144B0A3A0(void*, void*);   // 0x0000000144B0A3A0
bool sub_0000000144B0A4B0(void*);   // 0x0000000144B0A4B0
void* sub_0000000144B0A500(void*);   // 0x0000000144B0A500

// 0x0000000144B09700
unsigned char sub_0000000144B09700(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    if (sub_0000000144B0A4B0(pArg1) != sub_0000000144B0A4B0(pArg2) || sub_0000000144B0A4B0(pArg1) && (pLocal2 = sub_0000000144B0A500(pArg2), (pLocal1 = sub_0000000144B0A500(pArg1), sub_000000014066A300(pLocal1, pLocal2))))
        return 0;
    void* pLocal3;
    void* pLocal4;
    if (sub_0000000144AA44D0(pArg1) != sub_0000000144AA44D0(pArg2) || sub_0000000144AA44D0(pArg1) && (pLocal4 = sub_0000000144AA4B60(pArg2), (pLocal3 = sub_0000000144AA4B60(pArg1), sub_0000000144B0A3A0(pLocal3, pLocal4))))
        return 0;
    return 1;
}
