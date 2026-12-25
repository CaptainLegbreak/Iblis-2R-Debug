// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2InventoryStrc;
struct D2SkillStrc;
struct Object_1409FD420;
struct Object_1409FD420_1;
struct UNIT;
struct Object_1409FD420_1
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_1409FD420
{
    void* _unk0x00[3];
};

void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool sub_00000001409FD3D0(void*);   // 0x00000001409FD3D0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
void* sub_0000000140A04AD0(void*, void*, void*);   // 0x0000000140A04AD0
bool sub_0000000140A06570(void*);   // 0x0000000140A06570
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140A6F1B0(void*, UNIT**, int*, int*);   // 0x0000000140A6F1B0

// 0x00000001409FD420
void* Weapon(UNIT* pArg1)
{
    if (!pArg1)
        return nullptr;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13F8);
    if (!pLocal1)
        return nullptr;
    int nLocal2;
    int nLocal3;
    void* pLocal4;
    sub_0000000140A6F1B0(pLocal1, (UNIT**)(&pLocal4), &nLocal2, &nLocal3);
    if (sub_00000001409FF520(pArg1))
    {
        Object_1409FD420 tLocal5;
        sub_0000000140A04AD0(&tLocal5, &pArg1, &pLocal1);
        UNIT* pLocal6 = (UNIT*)sub_0000000140A6CD30(pLocal1, 5);
        UNIT* pLocal7 = (UNIT*)sub_0000000140A6CD30(pLocal1, 6);
        unsigned char nLocal8 = ITEMSIsA(pLocal6, 45) ? true : false;
        unsigned char nLocal9 = ITEMSIsA(pLocal7, 45) ? true : false;
        D2SkillStrc* pLocal10 = UNITS_GetUsedSkill(pArg1);
        bool bLocal11 = false;
        if (pLocal10)
        {
            Object_1409FD420_1* pLocal12 = (Object_1409FD420_1*)sub_00000001409D5A20(pLocal10);
            if (!pLocal12)
                return pLocal4;
            switch (Byte(pLocal12->n208))
            {
            case Byte(1):
                bLocal11 = true;
                break;
            case Byte(2):
                if (!nLocal8 && !nLocal9)
                    return nullptr;
                else if (!nLocal8)
                    bLocal11 = true;
                else if (!nLocal9)
                    bLocal11 = false;
                else if (SKILLS_GetFlags(pLocal10) & 0x2000)
                    bLocal11 = true;
                else
                    bLocal11 = false;
                break;
            case Byte(3):
                bLocal11 = sub_0000000140A06570(&tLocal5);
                break;
            case Byte(4):
                return nullptr;
                break;
            default:
                bLocal11 = false;
                if (!pLocal6 || !nLocal8)
                    bLocal11 = true;
            }
        }
        else if (UnitGetType(pArg1) == 1)
            bLocal11 = sub_0000000140A06570(&tLocal5);
        else
            return pLocal4;
        if (bLocal11 && nLocal9 && sub_0000000140A4A4B0(pLocal7))
            return pLocal7;
        else if (!bLocal11 && nLocal8 && sub_0000000140A4A4B0(pLocal6))
            return pLocal6;
        else if (sub_00000001409FD3D0(pArg1))
            return nullptr;
        else
            return pLocal4;
    }
    else
        return pLocal4;
    return nullptr;
}
