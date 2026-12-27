// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillListStrc;
struct Object_140F03D20;
struct Object_140F03D20_1;
struct D2MonStatsTxt;
struct D2SkillStrc;
struct Object_140F0CF80;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x4C];
    int nOwnerGUID;                     // 0x4C
    char _unk0x50[0x4];
    int n54;                                // 0x54
};
struct D2MonStatsTxt
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct Object_140F03D20_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    short _unk0x26;
};
struct Object_140F03D20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};
struct Object_140F0CF80
{
    void* _unk0x00[5];
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D48C0(void*);   // 0x00000001409D48C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void* sub_0000000140F0B5E0(void*, void*, void*, void*, void*);   // 0x0000000140F0B5E0
void sub_0000000140F0CF80(Object_140F0CF80*, void*);   // 0x0000000140F0CF80
void sub_0000000140F0EC60(void*);   // 0x0000000140F0EC60
void sub_0000000140F0F320(void*, void*);   // 0x0000000140F0F320

// 0x0000000140F03D20
void sub_0000000140F03D20(UNIT* pArg1, Object_140F03D20* pArg2, void* pArg3)
{
    sub_0000000140F0EC60(pArg3);
    if (pArg2->n28)
    {
        Object_140F03D20_1 tLocal1;
        tLocal1.p00 = nullptr;
        tLocal1.n08 = 0;
        tLocal1.n0C = 0;
        tLocal1.n10 = 0x80000000;
        tLocal1.n14 = -1;
        tLocal1.n18 = 0;
        tLocal1.n1C = 16;
        tLocal1.n20 = 0;
        tLocal1.n24 = 0;
        tLocal1.n25 = 0;
        tLocal1.n25 = 1;
        tLocal1.n1C = pArg2->n24;
        tLocal1.n24 = pArg2->n28;
        sub_0000000140F0F320(pArg3, &tLocal1);
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140F0CF80 tLocal3;
    sub_0000000140F0B5E0(&tLocal3, &pArg1, pArg2, &nLocal2, pArg3);
    Object_140F0CF80* pLocal4 = &tLocal3;
    D2SkillListStrc* pLocal5;
    int nLocal6;
    switch (pArg2->n18)
    {
    case 0:
        nLocal6 = 0;
        for (; nLocal6 < 8; ++nLocal6)
        {
            int nLocal7 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 0x7CF);
            unsigned char nLocal8 = nLocal2;
            D2MonStatsTxt* pLocal9 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal8, nLocal7);
            if (pLocal9->an1C4[nLocal6] > -1 && pLocal9->an1C4[nLocal6] < DataTablesGetNumSkills(nLocal2))
            {
                void* pLocal10 = sub_00000001409D4A50(pArg1, pLocal9->an1C4[nLocal6], -1);
                if (pLocal10)
                    sub_0000000140F0CF80(pLocal4, pLocal10);
            }
        }
        break;
    case 1:
    case 2:
        pLocal5 = UNITS_GetSkillList(pArg1);
        if (pLocal5)
        {
            D2SkillStrc* pLocal11 = (D2SkillStrc*)sub_00000001409D48C0(pLocal5);
            while (pLocal11)
            {
                if (pLocal11->n54 == 0 && (pArg2->n18 == 2 || pLocal11->nOwnerGUID == -1))
                    sub_0000000140F0CF80(pLocal4, pLocal11);
                pLocal11 = (D2SkillStrc*)sub_00000001409D4850(pLocal11);
            }
        }
    }
}
