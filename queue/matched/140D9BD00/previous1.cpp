// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct Object_140C9ED20;
struct Object_140DA1AE0;
struct UNIT;
struct Object_140D9BD00;
struct Object_140D9BD00_1;
struct Object_140D9BD00
{
    char _unk0x00[0x101];
    E8 n101;                            // 0x101
    char _unk0x102[0x4];
    unsigned char n106;                 // 0x106
};
struct Object_140D9BD00_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[4];
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UnitGetQuestEventList(UNIT*);   // 0x00000001409F4A60
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CBE030(unsigned char, int);   // 0x0000000140CBE030
void sub_0000000140CC4520(UNIT*, int*, int*);   // 0x0000000140CC4520
void sub_0000000140DA1AE0(Object_140DA1AE0*, unsigned char);   // 0x0000000140DA1AE0

// 0x0000000140D9BD00
void sub_0000000140D9BD00(Object_140D9BD00* pArg1, void* pArg2, void* pArg3)
{
    if (!UnitGetQuestEventList((UNIT*)pArg2))
    {
        return;
    }
    if (pArg1->n101 == (E8)3 && !pArg3)
    {
        void* pLocal1 = sub_0000000140C83BB0(pArg1);
        if (pLocal1)
        {
            pArg3 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1, 0);
        }
    }
    Object_140D9BD00_1 tLocal2;
    tLocal2.p00 = pArg1;
    tLocal2.n08 = 8;
    tLocal2.p10 = pArg2;
    if (pArg3 && !UnitGetType((UNIT*)pArg3))
    {
        tLocal2.p18 = pArg3;
    }
    else
    {
        tLocal2.p18 = 0;
        if (pArg3 && UnitGetType((UNIT*)pArg3) == 1)
        {
            int nLocal3;
            int nLocal4;
            sub_0000000140CC4520((UNIT*)pArg3, &nLocal3, &nLocal4);
            if (!nLocal4)
            {
                tLocal2.p18 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal4, nLocal3);
            }
        }
    }
    unsigned char nLocal5 = 0;
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 2))
    {
        int nLocal6 = (short)MonsterGetBossHcIdx((UNIT*)pArg2);
        switch (sub_0000000140CBE030(pArg1->n106, nLocal6))
        {
        case 26:
        case 27:
        case 29:
        case 36:
        case 37:
        case 38:
        case 39:
        case 42:
        case 43:
        case 44:
        case 45:
        case 60:
        {
            nLocal5 = 1;
        }
        }
    }
    switch (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 665))
    {
    case 242:
    case 243:
    case 391:
    case 544:
    {
        nLocal5 = 1;
    }
    }
    sub_0000000140DA1AE0((Object_140DA1AE0*)(&tLocal2), nLocal5);
}
