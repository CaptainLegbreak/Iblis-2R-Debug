// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140DA1980_1;
struct UNIT;
struct Object_140D9E050;
struct Object_140D9E050
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[1];
    void* p28;                          // 0x28
    unsigned short n30;                 // 0x30
    short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140DA1980(Object_140DA1980_1*, unsigned char, unsigned char);   // 0x0000000140DA1980

// 0x0000000140D9E050
void sub_0000000140D9E050(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    Object_140D9E050 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 11;
    tLocal1.p18 = pArg2;
    tLocal1.p28 = 0;
    if (nArg3 == -1)
    {
        tLocal1.p10 = 0;
    }
    else
    {
        tLocal1.p10 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, nArg3);
        if (tLocal1.p10)
        {
            tLocal1.p28 = (void*)(unsigned long long)(unsigned int)UnitGetClassEx((UNIT*)tLocal1.p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x5F3);
        }
    }
    tLocal1.n30 = nArg4;
    sub_0000000140DA1980((Object_140DA1980_1*)(&tLocal1), 1, 1);
}
