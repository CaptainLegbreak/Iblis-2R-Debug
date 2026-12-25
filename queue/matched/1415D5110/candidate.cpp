// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001415D4EF0(void*, void*, void*, void*);   // 0x00000001415D4EF0

// 0x00000001415D5110
void* sub_00000001415D5110(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (short*)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 1) / 2);
    pArg2 = (char*)pArg2 - 2;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 1) + 1) / 8;
    void* pLocal3 = sub_00000001415D4EF0(pArg1, (short*)pArg1 + (nLocal2), (short*)pArg1 + (nLocal2 * 2), pArg3);
    void* pLocal4 = sub_00000001415D4EF0((char*)pLocal1 - (nLocal2 << 1), pLocal1, (short*)pLocal1 + (nLocal2), pArg3);
    void* pLocal5 = sub_00000001415D4EF0((char*)pArg2 - (nLocal2 << 1 << 1), (char*)pArg2 - (nLocal2 << 1), pArg2, pArg3);
    return sub_00000001415D4EF0(pLocal3, pLocal4, pLocal5, pArg3);
}
