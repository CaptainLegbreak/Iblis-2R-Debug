// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143BA5240;
struct Object_143BA5240_1;
struct Object_143BA5240_2;
struct Object_143BA5240_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_143BA5240_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x3FE];
    unsigned short an400[1];                // 0x400
    char _unk0x402[0x1E];
    int an420[1];                           // 0x420
    char _unk0x424[0x40];
    unsigned short an464[1];                // 0x464
    char _unk0x466[0x1E];
    unsigned char an484[1];                 // 0x484
    char _unk0x485[0x11F];
    short an5A4[1];                         // 0x5A4
};
struct Object_143BA5240
{
    int an00[1];                            // 0x00
    int _unk0x04;
    void* _unk0x08[9];
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143BA51F0(int, int);   // 0x0000000143BA51F0

// 0x0000000143BA5240
int stbi__zbuild_huffman(Object_143BA5240_1* pArg1, unsigned char* pArg2, int nArg3)
{
    int nLocal1 = 0;
    Object_143BA5240 tLocal2;
    memset(&tLocal2, 0, 68);
    memset(pArg1->an00, 0, 0x400);
    int nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        ++tLocal2.an00[(unsigned long long)(unsigned int)pArg2[nLocal3]];
    }
    tLocal2.an00[0] = 0;
    nLocal3 = 1;
    for (; nLocal3 < 16; ++nLocal3)
    {
        if (tLocal2.an00[nLocal3] > 1 << nLocal3)
            return sub_0000000143B98930((void*)"bad sizes");
    }
    int nLocal4 = 0;
    nLocal3 = 1;
    Object_143BA5240_2 tLocal5;
    for (; nLocal3 < 16; ++nLocal3)
    {
        tLocal5.an00[nLocal3] = nLocal4;
        pArg1->an400[nLocal3] = (unsigned short)nLocal4;
        pArg1->an464[nLocal3] = (unsigned short)nLocal1;
        nLocal4 += tLocal2.an00[nLocal3];
        if (tLocal2.an00[nLocal3] != 0 && nLocal4 - 1 >= 1 << nLocal3)
            return sub_0000000143B98930((void*)"bad codelengths");
        pArg1->an420[nLocal3] = nLocal4 << 16 - nLocal3;
        nLocal4 <<= 1;
        nLocal1 += tLocal2.an00[nLocal3];
    }
    pArg1->an420[16] = 0x10000;
    nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        int nLocal6 = pArg2[nLocal3];
        if (nLocal6 != 0)
        {
            int nLocal7 = tLocal5.an00[nLocal6] - pArg1->an400[nLocal6] + pArg1->an464[nLocal6];
            short nLocal8 = (short)(nLocal6 << 9 | nLocal3);
            pArg1->an484[nLocal7] = (unsigned char)nLocal6;
            pArg1->an5A4[nLocal7] = (short)nLocal3;
            if (nLocal6 <= 9)
            {
                int nLocal9 = sub_0000000143BA51F0(tLocal5.an00[nLocal6], nLocal6);
                while (nLocal9 < 512)
                {
                    pArg1->an00[nLocal9] = nLocal8;
                    nLocal9 += 1 << nLocal6;
                }
            }
            ++tLocal5.an00[nLocal6];
        }
    }
    return 1;
}
