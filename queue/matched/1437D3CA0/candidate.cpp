// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437D3F60(void*, unsigned char, unsigned char, unsigned char);   // 0x00000001437D3F60
int sub_00000001437D4040(float);   // 0x00000001437D4040
void* sub_00000001437D42F0(int, unsigned int);   // 0x00000001437D42F0
int sub_00000001437D49F0(void*, unsigned char, void*);   // 0x00000001437D49F0

// 0x00000001437D3CA0
int sub_00000001437D3CA0(float fArg1, void* pArg2)
{
    unsigned int nLocal1 = sub_00000001437D4040(fArg1);
    unsigned char nLocal2 = nLocal1 >> 31 & 1 ? true : false;
    int nLocal3 = nLocal1 & 0x7FFFFF;
    int nLocal4 = nLocal1 >> 23 & 0xFF;
    if (nLocal4 == 255 || nLocal4 == 0 && nLocal3 == 0)
        return sub_00000001437D3F60(pArg2, nLocal2, nLocal4 != 0 ? true : false, nLocal3 != 0 ? true : false);
    void* pLocal5 = sub_00000001437D42F0(nLocal3, nLocal4);
    return sub_00000001437D49F0(pLocal5, nLocal2, pArg2);
}
