// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14393DB00;
struct Object_14393DB00_1;
struct Object_14393DB00_2;
struct Object_14393DB00_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14393DB00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
};
struct Object_14393DB00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
};

void* sub_00000001431F2190(unsigned short*, unsigned short);   // 0x00000001431F2190
float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
float sub_00000001438580E0(void*, float);   // 0x00000001438580E0

// 0x000000014393DB00
void sub_000000014393DB00(Object_14393DB00_2* pArg1, int nArg2, void** pArg3, void** pArg4)
{
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        Object_14393DB00* pLocal2 = (Object_14393DB00*)(&pArg3[nLocal1]);
        Object_14393DB00_1* pLocal3 = (Object_14393DB00_1*)(&pArg4[nLocal1]);
        if (sub_00000001431F2530((unsigned short*)(&pLocal2->n00)) == 0.0f && sub_00000001431F2530((unsigned short*)(&pLocal2->n04)) == 0.0f)
        {
            sub_00000001431F2190((unsigned short*)(&pLocal3->n00), pLocal2->n02);
            sub_00000001431F2190((unsigned short*)(&pLocal3->n02), pLocal2->n02);
            sub_00000001431F2190((unsigned short*)(&pLocal3->n04), pLocal2->n02);
            sub_00000001431F2190((unsigned short*)(&pLocal3->n06), pLocal2->n06);
        }
        else
        {
            float fLocal4 = sub_00000001431F2530((unsigned short*)(&pLocal2->n02));
            float fLocal5 = (sub_00000001431F2530((unsigned short*)(&pLocal2->n00)) + 1.0f) * fLocal4;
            float fLocal6 = (sub_00000001431F2530((unsigned short*)(&pLocal2->n04)) + 1.0f) * fLocal4;
            float fLocal7 = (fLocal4 - fLocal5 * pArg1->f00 - fLocal6 * pArg1->f08) / pArg1->f04;
            sub_00000001438580E0(&pLocal3->n00, fLocal5);
            sub_00000001438580E0(&pLocal3->n02, fLocal7);
            sub_00000001438580E0(&pLocal3->n04, fLocal6);
            sub_00000001431F2190((unsigned short*)(&pLocal3->n06), pLocal2->n06);
        }
    }
}
