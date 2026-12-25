// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143B9B6C0;
struct Object_143B9B6C0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1FF];
    unsigned short an200[1];                // 0x200
    char _unk0x202[0x2FE];
    unsigned char an500[1];                 // 0x500
    char _unk0x501[0x103];
    int an604[1];                           // 0x604
    char _unk0x608[0x44];
    int an64C[1];                           // 0x64C
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930

// 0x0000000143B9B6C0
int sub_0000000143B9B6C0(Object_143B9B6C0* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3;
    for (; nLocal2 < 16; ++nLocal2)
    {
        nLocal3 = 0;
        for (; nLocal3 < pArg2[nLocal2]; ++nLocal3)
        {
            pArg1->an500[nLocal1] = (unsigned char)(nLocal2 + 1);
            ++nLocal1;
        }
    }
    pArg1->an500[nLocal1] = 0;
    int nLocal4 = 0;
    nLocal1 = 0;
    nLocal3 = 1;
    for (; nLocal3 <= 16; ++nLocal3)
    {
        pArg1->an64C[nLocal3] = nLocal1 - nLocal4;
        if (pArg1->an500[nLocal1] == nLocal3)
        {
            while (pArg1->an500[nLocal1] == nLocal3)
            {
                unsigned short nLocal5 = (unsigned short)nLocal4;
                ++nLocal4;
                pArg1->an200[nLocal1] = nLocal5;
                ++nLocal1;
            }
            if ((unsigned int)(nLocal4 - 1) >= 1 << nLocal3)
                return sub_0000000143B98930((void*)"bad code lengths");
        }
        pArg1->an604[nLocal3] = nLocal4 << 16 - nLocal3;
        nLocal4 <<= 1;
    }
    pArg1->an604[nLocal3] = -1;
    memset(pArg1->an00, 255, 512);
    nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        int nLocal6 = pArg1->an500[nLocal2];
        if (nLocal6 <= 9)
        {
            int nLocal7 = pArg1->an200[nLocal2] << 9 - nLocal6;
            int nLocal8 = 1 << 9 - nLocal6;
            nLocal3 = 0;
            for (; nLocal3 < nLocal8; ++nLocal3)
            {
                pArg1->an00[nLocal7 + nLocal3] = (unsigned char)nLocal2;
            }
        }
    }
    return 1;
}
