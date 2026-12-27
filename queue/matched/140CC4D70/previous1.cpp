// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct Object_140CC4D70;
struct Object_140CC4D70
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC7990(void*, void*);   // 0x0000000140CC7990

// 0x0000000140CC4D70
void sub_0000000140CC4D70(void* pArg1, void* pArg2)
{
    Object_140CC4D70* pLocal1 = (Object_140CC4D70*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->n88;
        int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 848);
        sub_0000000140CC7990(pLocal2, &nLocal3);
    }
}
