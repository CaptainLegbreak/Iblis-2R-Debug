// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1404A1940;
struct Object_1409E98A0;
struct UNIT;
struct Object_1404A1460;
struct Object_1404A1460_1;
struct Object_1404A1460
{
    void* _unk0x00[2];
};
struct Object_1404A1460_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwMode;                // 0x0C
    char _unk0x10[0x4C];
    int dwSeqFrame;                     // 0x5C
    char _unk0x60[0x4];
    int dwSeqFrameCount;                // 0x64
    unsigned short wAnimSpeed;          // 0x68
};

extern unsigned char g_0000000149947544;   // 0x0000000149947544
extern Object_1404A1940 g_0000000149956C70[];   // 0x0000000149956C70
bool sub_0000000140336790();   // 0x0000000140336790
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_0000000140369130();   // 0x0000000140369130
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014049B6E0(UNIT*, unsigned char);   // 0x000000014049B6E0
void sub_00000001404A3520(void*);   // 0x00000001404A3520
void PLAYER_UpdateRoomState(void*);   // 0x00000001404A3580
void sub_00000001404A36C0(UNIT*);   // 0x00000001404A36C0
void PLAYER_PlaceOnFreeCoords(void*);   // 0x00000001404A37F0
void sub_00000001404A38E0(void*, void*);   // 0x00000001404A38E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404B0E40(void*);   // 0x00000001404B0E40
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
int sub_0000000140703380(UNIT*);   // 0x0000000140703380
void sub_00000001407042E0(UNIT*);   // 0x00000001407042E0
int sub_00000001409D25A0(void*);   // 0x00000001409D25A0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409E98A0(Object_1409E98A0*, float);   // 0x00000001409E98A0
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
int sub_00000001409F54E0(void*);   // 0x00000001409F54E0
// iblis: differs the result is used here
int UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
// iblis: differs the caller takes 4 bytes
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409F8700(UNIT*);   // 0x00000001409F8700
void sub_00000001409F87A0(UNIT*, int);   // 0x00000001409F87A0
void sub_00000001409F91E0(UNIT*, float);   // 0x00000001409F91E0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0

extern char g_0000000145BFC8D0[];   // 0x0000000145BFC8D0

// 0x00000001404A1460
void UnitProcessPlayerModeSimulation(UNIT* pArg1)
{
    Object_1404A1460 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145BFC8D0, 1);
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001409F41F0((UNIT*)pArg1);
    if (((Object_1404A1460_1*)g_0000000149956C70)[pArg1->dwMode].n00 == 1)
    {
        nLocal2 = sub_000000014049B6E0((UNIT*)pArg1, !sub_0000000140336790() ? true : false);
        if ((void*)pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            sub_00000001404A3520(pArg1);
        }
        sub_00000001404B0E40(pArg1);
    }
    int nLocal4 = 1;
    if (((Object_1404A1460_1*)g_0000000149956C70)[pArg1->dwMode].n00 == 2)
    {
        void* pLocal5 = UNITS_GetUsedSkill((UNIT*)pArg1);
        if (pLocal5)
        {
            int nLocal6 = SKILLS_GetFlags((D2SkillStrc*)pLocal5);
            if (nLocal6 & 1)
            {
                if (sub_000000014049B6E0((UNIT*)pArg1, 1))
                {
                    sub_00000001409D5F20((D2SkillStrc*)pLocal5, nLocal6 | 2);
                    sub_0000000140703380((UNIT*)pArg1);
                    nLocal4 = 0;
                }
                if ((void*)pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
                {
                    sub_00000001404A3520(pArg1);
                }
            }
            if (!g_0000000149947544)
            {
                int nLocal7 = UnitGetActionFrame((UNIT*)pArg1);
                if (nLocal4 && !sub_00000001409F44C0((UNIT*)pArg1) && (nLocal7 == 1 || nLocal7 == 2 || nLocal7 == 3))
                {
                    sub_0000000140703380((UNIT*)pArg1);
                }
            }
        }
    }
    switch (((Object_1404A1460_1*)g_0000000149956C70)[pArg1->dwMode].n04)
    {
    case 0:
        sub_00000001409F91E0((UNIT*)pArg1, sub_0000000140369130());
        break;
    case 1:
        if (!sub_00000001409FB4E0((UNIT*)pArg1))
        {
            sub_00000001409F91E0((UNIT*)pArg1, sub_0000000140369130());
        }
        break;
    case 2:
        if (sub_00000001409FB4E0((UNIT*)pArg1))
        {
            pArg1->dwSeqFrame = pArg1->dwSeqFrameCount - 256;
            pArg1->wAnimSpeed = 0;
        }
        else
        {
            sub_00000001409F91E0((UNIT*)pArg1, sub_0000000140369130());
        }
        break;
    case 3:
        pArg1->dwSeqFrame = 256;
        pArg1->wAnimSpeed = 0;
    }
    if (g_0000000149947544 && ((Object_1404A1460_1*)g_0000000149956C70)[pArg1->dwMode].n00 == 2)
    {
        void* pLocal8 = UNITS_GetUsedSkill((UNIT*)pArg1);
        if (pLocal8)
        {
            int nLocal9 = UnitGetActionFrame((UNIT*)pArg1);
            if (nLocal4 && !sub_00000001409F44C0((UNIT*)pArg1) && (nLocal9 == 1 || nLocal9 == 2 || nLocal9 == 3))
            {
                sub_0000000140703380((UNIT*)pArg1);
            }
        }
    }
    if (pArg1->dwMode == 18 && sub_00000001409F54E0(pArg1))
    {
        sub_000000014053CA60(pArg1, 0);
    }
    int nLocal10 = 0;
    switch (((Object_1404A1460_1*)g_0000000149956C70)[pArg1->dwMode].n08)
    {
    case 1:
    {
        nLocal10 = nLocal2;
        break;
    }
    case 2:
    case 3:
    {
        nLocal10 = sub_00000001409FB4E0((UNIT*)pArg1);
    }
    }
    if (nLocal10)
    {
        sub_00000001404A38E0(pArg1, pLocal3);
    }
    if (sub_00000001409F8700((UNIT*)pArg1))
    {
        sub_00000001409F87A0((UNIT*)pArg1, 0);
        if ((void*)pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            PLAYER_UpdateRoomState(pArg1);
        }
    }
    sub_00000001409E98A0((Object_1409E98A0*)pLocal3, sub_0000000140369130());
    if (UnitGetMode((UNIT const*)pArg1) == 3)
    {
        sub_00000001404A36C0((UNIT*)pArg1);
    }
    if (sub_00000001409D25A0(pArg1))
    {
        sub_00000001407042E0((UNIT*)pArg1);
    }
    PLAYER_PlaceOnFreeCoords(pArg1);
    if (sub_00000001409F3980((UNIT*)pArg1, 0x200000))
    {
        ITEM_RefreshUnitEquipment(pArg1);
        UNITS_SetFlag((UNIT*)pArg1, 0x200000, 0);
    }
    sub_000000014033AAB0(&tLocal1);
}
