// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144393E70;
struct Object_144393E70
{
    unsigned char an00[1];                  // 0x00
    unsigned char n01;                      // 0x01
};

int sub_00000001443943D0(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001443943D0
void sub_00000001443949A0(char, unsigned char, void*, void*, void*, void*);   // 0x00000001443949A0

// 0x0000000144393E70
void sub_0000000144393E70(Object_144393E70* pArg1, int nArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        unsigned char nLocal2 = pArg1->an00[-4];
        unsigned char nLocal3 = pArg1->an00[-3];
        unsigned char nLocal4 = pArg1->an00[-2];
        unsigned char nLocal5 = pArg1->an00[-1];
        unsigned char nLocal6 = pArg1->an00[0];
        unsigned char nLocal7 = pArg1->an00[1];
        unsigned char nLocal8 = pArg1->an00[2];
        unsigned char nLocal9 = pArg1->an00[3];
        unsigned char nLocal10 = sub_00000001443943D0(*pArg4, *pArg3, nLocal2, nLocal3, nLocal4, nLocal5, nLocal6, nLocal7, nLocal8, nLocal9);
        sub_00000001443949A0(nLocal10, *pArg5, (char*)pArg1 - 2, (char*)pArg1 - 1, pArg1, &pArg1->n01);
        pArg1 = (Object_144393E70*)((long long)pArg1 + (long long)nArg2);
    }
}
