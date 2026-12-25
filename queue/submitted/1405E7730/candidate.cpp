// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001404D1570(int);   // 0x00000001404D1570
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EED0(void*, int);   // 0x000000014051EED0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001405E7730
unsigned char sub_00000001405E7730(void* pArg1)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        int nLocal3 = sub_00000001404D1570(nLocal2);
        void* pLocal4 = sub_000000014051D4C0();
        if (sub_000000014051EED0(pLocal4, nLocal3))
        {
            D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
            if (pLocal5 && pLocal5->an24[3] & gdwBitMasks[1])
                return 1;
        }
    }
    return 0;
}
