// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443E7990;
struct Object_1443E7990_1;
struct Object_1443E7990_2;
struct Object_1443E7990_2
{
    short* p00;                             // 0x00
    char _unk0x08[0x30];
};
struct Object_1443E7990_1
{
    char _unk0x00[0x1080];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x135F];
    int n23E0;                              // 0x23E0
    unsigned int n23E4;                     // 0x23E4
};
struct Object_1443E7990
{
    char _unk0x00[0x878];
    Object_1443E7990_2 at878[1];            // 0x878
};

int sub_00000001442D69D0(void*);   // 0x00000001442D69D0

// 0x00000001443E7990
void sub_00000001443E7990(unsigned int nArg1, Object_1443E7990_1* pArg2)
{
    Object_1443E7990* pLocal1 = (Object_1443E7990*)(&pArg2->n1080);
    unsigned int nLocal2 = pLocal1->at878[0].p00[1] * pLocal1->at878[0].p00[1] >> 4;
    if (nLocal2 < pArg2->n23E4)
        nLocal2 = pArg2->n23E4;
    if (nArg1 < nLocal2)
    {
        int nLocal3 = 0;
        nLocal3 = sub_00000001442D69D0(pArg2);
        if (nLocal3 << 1 < pArg2->n23E4)
        {
            pArg2->n23E0 = 1;
            return;
        }
        pArg2->n23E0 = 0;
    }
}
