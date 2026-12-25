// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EADC70;
struct Object_140EADC70_1;
struct Object_140EADC70_2;
struct Object_140EADC70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140EADC70_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x24F];
    long long a270[1];
};
struct Object_140EADC70_2
{
    unsigned char n00;                  // 0x00
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140EADC70
void ACT2Q7_Callback02_NpcDeactivate(void* pArg1, Object_140EADC70* pArg2)
{
    Object_140EADC70_1* pLocal1 = (Object_140EADC70_1*)pArg1;
    unsigned short nLocal2 = (unsigned short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q7.cpp", 29);
    if (nLocal2 == 377)
    {
        Object_140EADC70_2* pLocal3 = (Object_140EADC70_2*)(&pLocal1->n20);
        if (pLocal3->n00 == 1)
        {
            pLocal3->n00 = 0;
            pLocal1->a270[2] = 0;
        }
    }
}
