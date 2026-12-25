// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443CEBE0;
struct Object_1443CEBE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

bool sub_00000001443CEAD0(unsigned char, void*);   // 0x00000001443CEAD0

// 0x00000001443CEBE0
int sub_00000001443CEBE0(int nArg1, char* pArg2, unsigned char* pArg3, int* pArg4, bool* pArg5)
{
    int nLocal1 = pArg2[(unsigned long long)(unsigned int)nArg1];
    int nLocal2 = nLocal1 <= 0 ? pArg4[-nLocal1] : sub_00000001443CEBE0(nLocal1, pArg2, pArg3, pArg4, pArg5);
    int nLocal3 = pArg2[(unsigned long long)(unsigned int)(nArg1 + 1)];
    int nLocal4 = nLocal3 <= 0 ? pArg4[-nLocal3] : sub_00000001443CEBE0(nLocal3, pArg2, pArg3, pArg4, pArg5);
    Object_1443CEBE0 tLocal5;
    tLocal5.n00 = nLocal2;
    tLocal5.n04 = nLocal4;
    pArg5[(unsigned long long)((unsigned int)nArg1 >> 1)] = sub_00000001443CEAD0(pArg3[(unsigned long long)((unsigned int)nArg1 >> 1)], &tLocal5);
    return nLocal2 + nLocal4;
}
