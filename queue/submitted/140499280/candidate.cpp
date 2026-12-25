// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140499280;
struct Object_140499280_1;
struct Object_140499280_2;
struct Object_140499280_3;
struct Object_140499280_3
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_140499280_2
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
#pragma pack(push, 1)
struct Object_140499280_1
{
    char _unk0x00[0x4];
    Object_140499280_3 at04[1];             // 0x04
    char _unk0x104[0x700];
    Object_140499280_2 at804[1];            // 0x804
};
#pragma pack(pop)
struct Object_140499280
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
};

extern unsigned char* g_0000000149D5D970;   // 0x0000000149D5D970
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0

// 0x0000000140499280
void sub_0000000140499280(unsigned char nArg1, int nArg2, Object_140499280_1* pArg3)
{
    Object_140499280* pLocal1 = (Object_140499280*)sub_00000001403A83B0(nArg1, nArg2);
    if (!pLocal1 || pLocal1->n11C != 2)
        return;
    memcpy(pArg3->at804, (const void*)pArg3->at04, 0x800);
    unsigned char* pLocal2 = g_0000000149D5D970;
    for (int nLocal3 = 0; nLocal3 < 8; ++nLocal3)
    {
        Object_140499280_3* pLocal4 = &pArg3->at04[nLocal3];
        Object_140499280_2* pLocal5 = &pArg3->at804[nLocal3];
        for (int nLocal6 = 0; nLocal6 < 256; ++nLocal6)
        {
            unsigned char nLocal7 = pLocal4->an00[nLocal6];
            if (pLocal2[(unsigned long long)(unsigned int)nLocal7])
                pLocal5->an00[nLocal6] = pLocal2[(unsigned long long)(unsigned int)nLocal7];
        }
    }
}
