// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
int sub_0000000140F63C40(void*, void*, void*, void*, void*, int);   // 0x0000000140F63C40
bool sub_000000014199DEA0(int);   // 0x000000014199DEA0

// 0x0000000140F54150
bool sub_0000000140F54150(unsigned short nArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    int nLocal2;
    int nLocal3 = sub_0000000140F63C40(&nArg1, (void*)1, &nLocal2, (void*)1, &pLocal1, 0);
    if (nLocal3 != 0 || pLocal1 != (void*)1)
        return false;
    bool bLocal4 = sub_000000014199DEA0(nLocal2);
    unsigned char nLocal5 = (unsigned char)(nArg1 != 45 && nArg1 != 95 ? 1 : sub_0000000140397DD0(pArg2, 45, nullptr) == (void*)-1 && sub_0000000140397DD0(pArg2, 95, nullptr) == (void*)-1 && sub_0000000140363840(pArg2) > nullptr ? 1 : 0);
    return bLocal4 && nLocal5;
}
