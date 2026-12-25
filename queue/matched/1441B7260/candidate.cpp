// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B7260;
struct Object_1441B7260
{
    unsigned char* p00;                     // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

extern int g_0000000148A22440[];   // 0x0000000148A22440

// 0x00000001441B7260
void sub_00000001441B7260(Object_1441B7260* pArg1)
{
    if (pArg1)
    {
        unsigned int nLocal1 = 0;
        pArg1->p00[22] = 0;
        pArg1->p00[23] = 0;
        pArg1->p00[24] = 0;
        pArg1->p00[25] = 0;
        int nLocal2 = 0;
        for (; nLocal2 < pArg1->n08; ++nLocal2)
        {
            nLocal1 = nLocal1 << 8 ^ g_0000000148A22440[(unsigned long long)(nLocal1 >> 24 & 0xFF ^ pArg1->p00[nLocal2])];
        }
        nLocal2 = 0;
        for (; nLocal2 < pArg1->n18; ++nLocal2)
        {
            nLocal1 = nLocal1 << 8 ^ g_0000000148A22440[(unsigned long long)(nLocal1 >> 24 & 0xFF ^ pArg1->p10[nLocal2])];
        }
        pArg1->p00[22] = (unsigned char)(nLocal1 & 0xFF);
        pArg1->p00[23] = (unsigned char)(nLocal1 >> 8 & 0xFF);
        pArg1->p00[24] = (unsigned char)(nLocal1 >> 16 & 0xFF);
        pArg1->p00[25] = (unsigned char)(nLocal1 >> 24 & 0xFF);
    }
}
