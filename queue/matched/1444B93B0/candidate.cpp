// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1444B93B0 Object_1444B93B0;
struct Object_1444B93B0
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};

// 0x00000001444B93B0
void sub_00000001444B93B0(Object_1444B93B0* pArg1, unsigned char** pArg2, unsigned char* pArg3, unsigned char* pArg4, int* pArg5)
{
    int nLocal1 = 8;
    int nLocal2 = 8;
    int nLocal3 = 0;
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
        {
            unsigned char* pLocal6 = pArg2[nLocal3 + nLocal5];
            unsigned char nLocal7 = (unsigned char)(pLocal6 ? *pLocal6 : 0);
            ++pArg5[(unsigned long long)(unsigned int)nLocal7];
            *pArg3 = (unsigned char)(*pArg3 < nLocal7 ? *pArg3 : nLocal7);
            *pArg4 = (unsigned char)(*pArg4 > nLocal7 ? *pArg4 : nLocal7);
        }
        nLocal3 += pArg1->n1A0;
    }
}
