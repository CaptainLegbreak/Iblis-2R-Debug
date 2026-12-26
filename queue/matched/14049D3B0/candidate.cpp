// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct UNIT;
struct Object_14049D3B0;
struct Object_14049D3B0
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140481BD0(unsigned char, unsigned short, unsigned short);   // 0x0000000140481BD0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void sub_00000001404822B0(unsigned char, unsigned short, unsigned short, void*, unsigned char);   // 0x00000001404822B0
void sub_00000001404823B0(unsigned char, int, int, void*, unsigned char);   // 0x00000001404823B0
void sub_0000000140483150(unsigned char, unsigned short, unsigned short, unsigned short);   // 0x0000000140483150
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014049D3B0
void sub_000000014049D3B0(int nArg1, void* pArg2, int nArg3, int nArg4)
{
    switch (nArg1)
    {
    case 19:
    case 22:
    case 43:
    case 47:
    case 64:
    case 65:
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 45:
    {
        Object_14049D3B0* pLocal1 = (Object_14049D3B0*)UNITS_GetUsedSkill((UNIT*)pArg2);
        int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 778);
        if (nLocal2 == 266 && pLocal1 && pLocal1->n24 > 1)
        {
            break;
        }
    }
    default:
    {
        switch (nArg1)
        {
        case 1:
        case 3:
        case 8:
        case 15:
        {
            unsigned char nLocal3 = 1;
            sub_00000001404822B0(*(unsigned char*)&nArg1, *(unsigned short*)&nArg3, *(unsigned short*)&nArg4, sub_00000001409F41F0((UNIT*)pArg2), nLocal3);
            return;
        }
        case 2:
        case 4:
        case 9:
        case 10:
        case 16:
        case 17:
        {
            bool nLocal4 = UnitGetMode((UNIT const*)pArg2) != 1 && UnitGetMode((UNIT const*)pArg2) != 5;
            sub_00000001404823B0(*(unsigned char*)&nArg1, nArg3, nArg4, sub_00000001409F41F0((UNIT*)pArg2), (unsigned char)nLocal4);
            return;
        }
        case 6:
        case 7:
        case 13:
        case 14:
        case 18:
        case 45:
            MSG_SendTwoDwords(*(unsigned char*)&nArg1, nArg3, nArg4);
            return;
        case 66:
        {
            alignas(2) unsigned short nLocal5 = (unsigned short)UnitGetGameY((UNIT*)pArg2);
            alignas(2) unsigned short nLocal6 = (unsigned short)UnitGetGameX((UNIT*)pArg2);
            sub_0000000140483150(*(unsigned char*)&nArg1, *(unsigned short*)&nArg3, nLocal6, nLocal5);
            return;
        }
        default:
            sub_0000000140481BD0(*(unsigned char*)&nArg1, *(unsigned short*)&nArg3, *(unsigned short*)&nArg4);
        }
    }
    }
}
