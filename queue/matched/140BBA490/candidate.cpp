// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct UNIT;
struct Object_140BBA490;
struct Object_140BBA490_1;
struct Object_140BBA490_2;
struct Object_140BBA490_3;
struct Object_140BBA490_4;
struct Object_140BBA490
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0xB];
    unsigned short n0E;                 // 0x0E
};
struct Object_140BBA490_1
{
    void* _unk0x00[32];
};
struct Object_140BBA490_2
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
};
struct Object_140BBA490_3
{
    long long _unk0x00[32];
};
struct Object_140BBA490_4
{
    void* _unk0x00[32];
};

int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140BB82C0(void*, void*);   // 0x0000000140BB82C0

// 0x0000000140BBA490
int sub_0000000140BBA490(Object_140BBA490_2* pArg1, void* pArg2, Object_140BBA490* pArg3, int nArg4)
{
    Object_140BBA490_1 tLocal1;
    if (!pArg3->n00)
    {
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d not enabled.", nArg4);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    if (pArg3->n01 > pArg1->n104)
    {
        Object_140BBA490_3 tLocal2;
        if (pArg3->n01 == 1)
        {
            sub_0000000140547870(&tLocal2, (void*)"nightmare");
        }
        if (pArg3->n01 == 2)
        {
            sub_0000000140547870(&tLocal2, (void*)"hell");
        }
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d requires at least %s difficulty.", nArg4, &tLocal2);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    if (pArg3->n02 != 255 && pArg3->n02 != UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x9EF))
    {
        Object_140BBA490_4 tLocal3;
        switch ((int)pArg3->n02)
        {
        case 6:
            sub_0000000140547870(&tLocal3, (void*)"assassin");
            break;
        case 4:
            sub_0000000140547870(&tLocal3, (void*)"barbarian");
            break;
        case 3:
            sub_0000000140547870(&tLocal3, (void*)"paladin");
            break;
        case 1:
            sub_0000000140547870(&tLocal3, (void*)"sorceress");
            break;
        case 5:
            sub_0000000140547870(&tLocal3, (void*)"druid");
            break;
        case 0:
            sub_0000000140547870(&tLocal3, (void*)"amazon");
            break;
        case 2:
            sub_0000000140547870(&tLocal3, (void*)"necromancer");
            break;
        case 7:
            sub_0000000140547870(&tLocal3, (void*)"warlock");
        }
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d is class specific to %s.", nArg4, &tLocal3);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    if (pArg1->n106 == (E8)1 && pArg3->n0E >= 100)
    {
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d is expansion only.", nArg4);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    return 1;
}
