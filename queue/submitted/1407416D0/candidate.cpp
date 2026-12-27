// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140618580;
struct Object_140618580_1;
struct D2SkillStrc;
struct Object_1409F4B40;
struct Object_140A6CA10;
struct Object_142A47E70;
struct UNIT;
struct Object_1407416D0;
struct Object_1407416D0_2;
struct Object_1407416D0_3;
struct Object_1407416D0_4;
struct Object_1407416D0_5;
struct Object_1407416D0_2
{
    int _unk0x00[1];
};
struct Object_1407416D0_3
{
    char _unk0x00[0x6];
};
struct Object_1407416D0
{
    char _unk0x00[0x24];
    unsigned char a24[16];
    char n34;                           // 0x34
    char _unk0x35[0x3];
    Object_1407416D0_3 a38[2];
    Object_1407416D0_2 a44[1];
};
struct D2SkillStrc
{
    Object_1407416D0* pSkillsTxt;       // 0x00
};
struct Object_1407416D0_4
{
};
struct Object_1407416D0_5
{
    int n00;                            // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001404522B0();   // 0x00000001404522B0
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
int sub_0000000140744200(void*, void*);   // 0x0000000140744200
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void sub_00000001409D77E0(D2SkillStrc*, int);   // 0x00000001409D77E0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409D8560(void*, void*);   // 0x00000001409D8560
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A45EE0(UNIT*);   // 0x0000000140A45EE0
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
bool GetRenderingToHD();   // 0x000000014158F0B0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001407416D0
void sub_00000001407416D0(void* pArg1, void* pArg2, D2SkillStrc* pArg3)
{
    if (!pArg3 || (pArg3->pSkillsTxt->n34 != 2 && pArg3->pSkillsTxt->n34 != 3))
    {
        return;
    }
    int nLocal1 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 72);
    int nLocal2 = 0;
    unsigned char nLocal3 = pArg3->pSkillsTxt->a24[2] & ((int*)gdwBitMasks)[0] ? true : false;
    bool nLocal4 = (short)((unsigned short*)(&pArg3->pSkillsTxt->a44[0]))[0] > 0 || (short)((unsigned short*)(&pArg3->pSkillsTxt->a38[0]))[0] > 0;
    if (((GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_00000001404522B0())) || nLocal1 == 2 || nLocal1 == 4) && !nLocal3 && nLocal4 && sub_00000001409D8560(pArg2, pArg3))
    {
        void* pLocal5 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp", 85);
        if (pLocal5)
        {
            void* pLocal6 = sub_0000000140A6CA10((Object_140A6CA10*)pLocal5);
            void* pLocal7 = sub_0000000140A6C8B0(pLocal5, 5);
            if (pLocal6 == pLocal7)
            {
                pLocal7 = sub_0000000140A6C8B0(pLocal5, 4);
            }
            if (pLocal6 && pLocal7 && (pArg3->pSkillsTxt->n34 == 2 || pArg3->pSkillsTxt->n34 == 3))
            {
                if (sub_0000000140A45EE0((UNIT*)pLocal6) && sub_0000000140A45FC0(pLocal7))
                {
                    nLocal2 = StatsGetCurrentStat((UNIT*)pLocal7, 70, 0);
                }
                else
                {
                    if (sub_0000000140A45EE0((UNIT*)pLocal7) && sub_0000000140A45FC0(pLocal6))
                    {
                        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal6, 70, 0);
                    }
                }
            }
            if (!nLocal2 && pArg3->pSkillsTxt->n34 == 2)
            {
                Object_1407416D0_4 tLocal8 = {};
                switch (nLocal1)
                {
                case 4:
                {
                    if (pLocal7)
                    {
                        nLocal2 = sub_0000000140744200(&tLocal8, pLocal7);
                    }
                    break;
                }
                case 140:
                {
                    if (pLocal6 && pLocal7)
                    {
                        int nLocal9 = sub_0000000140744200(&tLocal8, pLocal7);
                        int nLocal10 = sub_0000000140744200(&tLocal8, pLocal6);
                        nLocal2 = ((Object_1407416D0_5*)sub_0000000140618580((Object_140618580*)(&nLocal10), (Object_140618580_1*)(&nLocal9)))->n00;
                    }
                    break;
                }
                default:
                {
                    if (pLocal6)
                    {
                        nLocal2 = sub_0000000140744200(&tLocal8, pLocal6);
                        break;
                    }
                    if (pLocal7)
                    {
                        nLocal2 = sub_0000000140744200(&tLocal8, pLocal7);
                    }
                }
                }
            }
        }
    }
    sub_00000001409D77E0((D2SkillStrc*)pArg3, nLocal2);
}
