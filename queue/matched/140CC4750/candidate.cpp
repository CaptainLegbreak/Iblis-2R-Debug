// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct Object_140CC4750;
struct Object_140CC4750_1;
struct Object_140CC4750
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140CC4750_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* sub_0000000140CC6880(void*);   // 0x0000000140CC6880
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140CC4750
void AIGENERAL_AllocMinionList(void* pArg1, void* pArg2, void* pArg3)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    Object_140CC4750_1* pLocal1 = (Object_140CC4750_1*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg2);
    Object_140CC4750* pLocal2 = (Object_140CC4750*)sub_0000000140CC6880(sub_0000000141A00380());
    pLocal2->n00 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 520);
    if (pLocal1->p70)
    {
        pLocal2->p08 = pLocal1->p70;
    }
    pLocal1->p70 = pLocal2;
}
