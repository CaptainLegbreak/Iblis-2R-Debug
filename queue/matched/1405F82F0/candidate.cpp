// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct D2PlayerDataStrc;
struct Object;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_14050AF10;
struct Object_1405FCB70_2;
struct Object_1405FCCB0;
struct Object_140600BC0;
struct Object_1409F4B40;
struct Optional_140600EA0;
struct Registry_1409A3300;
struct UNIT;
struct Object_1405F82F0;
struct Object_1405F82F0_1;
struct Object_1405F82F0_2;
struct Object_1405F82F0_3;
struct Object_1405F82F0_4;
struct Object_1405F82F0_5;
struct Object_1405F82F0_6;
struct Object_1405F82F0_7;
struct Object_1405F82F0_8;
struct Object_1405F82F0_9;
struct Object_1405F82F0_10;
struct Object_1405F82F0_11;
struct Object_1405F82F0_12;
struct Object_1405F82F0_13;
struct Object_1405F82F0_14;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1405F82F0
{
    long long _unk0x00[2];
};
struct Object_1405F82F0_1
{
    long long _unk0x00[6];
};
struct Object_1405F82F0_2
{
    long long _unk0x00[2];
};
struct Object_1405F82F0_3
{
    long long _unk0x00[6];
};
struct Object_1405F82F0_4
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
#pragma pack(push, 1)
struct Object_1405F82F0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned int n03;                   // 0x03
    unsigned char n07;                  // 0x07
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
#pragma pack(pop)
struct Object_1405F82F0_6
{
    char _unk0x00[0x42];
    unsigned char n42;                  // 0x42
};
struct Object_1405F82F0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1405F82F0_8
{
    void* p00;                          // 0x00
};
struct Object_1405F82F0_9
{
    void* p00;                          // 0x00
};
struct Object_1405F82F0_10
{
    void* _unk0x00[6];
};
struct Object_1405F82F0_11
{
    void* _unk0x00[6];
};
struct Object_1405F82F0_12
{
    void* _unk0x00[2];
};
struct Object_1405F82F0_13
{
    void* _unk0x00[2];
};
struct Object_1405F82F0_14
{
    long long _unk0x00[5];
};

struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_0000000140369580();   // 0x0000000140369580
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void sub_00000001404B8F10();   // 0x00000001404B8F10
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
void* sub_000000014050B1C0(void*);   // 0x000000014050B1C0
void* RosterGetField40(UNIT*);   // 0x000000014050C0A0
bool sub_00000001405FCB70(Object_1405FCB70_2*, unsigned char, short*, void**);   // 0x00000001405FCB70
int sub_00000001405FCCB0(Object_1405FCCB0*, void*, void*, void*);   // 0x00000001405FCCB0
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
void* sub_00000001405FE500(void*, void*);   // 0x00000001405FE500
int sub_00000001406003C0(char(&)[0x132], char const*, ...);   // 0x00000001406003C0
void* sub_0000000140600430(void*, void*);   // 0x0000000140600430
void* sub_0000000140600460(void*, void*);   // 0x0000000140600460
void sub_0000000140600490(Registry_1409A3300*, void*);   // 0x0000000140600490
void sub_0000000140600BC0(void*, unsigned long long, Object_140600BC0*);   // 0x0000000140600BC0
void* sub_0000000140600EA0(Optional_140600EA0*, Optional_140600EA0*);   // 0x0000000140600EA0
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* Object_140600FA0(void*, void*);   // 0x0000000140600FA0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int sub_0000000140BE2540();   // 0x0000000140BE2540
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void DebugTrace(char const*, ...);   // 0x0000000141962F20
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143C5C770();   // 0x0000000143C5C770
bool sub_0000000143C5CEA0(void*);   // 0x0000000143C5CEA0
void sub_0000000143C5CF50(unsigned int, unsigned char);   // 0x0000000143C5CF50
void sub_0000000143C5DB40();   // 0x0000000143C5DB40
void sub_0000000143C5DB70();   // 0x0000000143C5DB70
void sub_0000000143C5DBA0(int);   // 0x0000000143C5DBA0
void sub_0000000143C63BD0(void*, unsigned char, unsigned char, void*, void*, void*, void*);   // 0x0000000143C63BD0

// 0x00000001405F82F0
void sub_00000001405F82F0(Object_1405F82F0_5* pArg1)
{
    char aLocal7[306] = "";
    Object_1405F82F0 tLocal1;
    sub_00000001404AAC00((Object_1404AAC00*)(&tLocal1));
    Object_1405F82F0_1 tLocal2;
    sub_0000000140600F20((Object*)(&tLocal2));
    Object_1405F82F0_2 tLocal3;
    sub_00000001404AAC00((Object_1404AAC00*)(&tLocal3));
    Object_1405F82F0_3 tLocal4;
    sub_0000000140600F20((Object*)(&tLocal4));
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1405F82F0_4*)GetGlobalInitParams())->n9CF;
    switch ((int)pArg1->n01)
    {
    case 14:
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
    case 10:
        if (pArg1->p08)
        {
            sub_00000001405FE470(&tLocal1, &pArg1->p08);
            sub_0000000140600460(aLocal7, (void*)"%s");
            sub_0000000140600430(aLocal7, sub_0000000140F44550(0x1026));
        }
        else
        {
            sub_0000000140600460(aLocal7, sub_0000000140F44550(0x1027));
        }
        break;
    case 16:
        sub_0000000140600460(aLocal7, sub_0000000140F44550(0x2A38));
        break;
    case 9:
        sub_0000000140600460(aLocal7, sub_0000000140F44550(0xFCF));
        break;
    case 8:
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, sub_0000000140F44550(0xFCC));
        break;
    case 0:
        strlen((const char*)sub_0000000140F44550(0xE37)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerDropped1)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9A4), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, sub_0000000140F44550(0xE37));
        break;
    case 1:
        strlen((const char*)sub_0000000140F44550(0xE38)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerDropped2)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9AA), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, sub_0000000140F44550(0xE38));
        break;
    case 2:
        if (sub_000000014039CEC0(sub_0000000140367E00()) && pArg1->p08 == RosterGetField40(sub_000000014039CEC0(sub_0000000140367E00())))
        {
            break;
        }
        strlen((const char*)sub_0000000140F44550(0xE39)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerJoined)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9B4), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, sub_0000000140F44550(0xE39));
        break;
    case 3:
        if (sub_000000014039CEC0(sub_0000000140367E00()) && pArg1->p08 == RosterGetField40(sub_000000014039CEC0(sub_0000000140367E00())))
        {
            break;
        }
        strlen((const char*)sub_0000000140F44550(0xE3A)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerQuit)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9BD), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, sub_0000000140F44550(0xE3A));
        break;
    case 4:
        strlen((const char*)sub_0000000140F44550(0xE3D)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerNotInGame)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9C2), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, sub_0000000140F44550(0xE3D));
        break;
    case 13:
        strlen((const char*)sub_0000000140F44550(0xE44)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerNotListening)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9C8), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, sub_0000000140F44550(0xE44));
        break;
    case 5:
        strlen((const char*)sub_0000000140F44550(0xE3E)) < 215 || (_wassert(L"bcStrLen(StrGetStringById(strPlayerNotInBattlenet)) < MAX_GLOBAL_MESSAGE_LEN - MAX_PLR_NAME_STORAGE_LEN - 30", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x9CE), 0);
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, (void*)"%s");
        sub_0000000140600430(aLocal7, sub_0000000140F44550(0xE3E));
        break;
    case 6:
    {
        void* pLocal8 = 0;
        short nLocal9 = 0;
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        int nLocal10 = pArg1->n07;
        int nLocal11 = 0;
        switch (nLocal10)
        {
        case 0:
        {
            if (!pArg1->p10)
            {
                nLocal11 = 1;
            }
            else
            {
                sub_00000001405FE470(&tLocal3, &pArg1->p10);
                nLocal9 = 0xE40;
            }
            break;
        }
        case 1:
        {
            nLocal11 = !sub_00000001405FCB70((Object_1405FCB70_2*)pArg1, nLocal6, &nLocal9, &pLocal8);
            break;
        }
        case 2:
        {
            Object_1405F82F0_6* pLocal12 = (Object_1405F82F0_6*)sub_0000000140A82780(nLocal6, pArg1->n03);
            if (!pLocal12)
            {
                nLocal11 = 1;
                break;
            }
            nLocal9 = 0xE3F;
            if (pArg1->n03 == 11)
            {
                pLocal8 = sub_0000000140F44550(0xC98);
            }
            else
            {
                pLocal8 = StrGetStringByKey(Object_140384160(&pLocal12->n42));
            }
            break;
        }
        default:
        {
            nLocal11 = 1;
        }
        }
        if (nLocal11)
        {
            sub_0000000140600460(aLocal7, (void*)"%s");
            sub_0000000140600430(aLocal7, sub_0000000140F44550(0xE41));
        }
        else
        {
            void* pLocal13 = pLocal8 ? (void*)strlen((const char*)pLocal8) : 0;
            if ((void*)(strlen((const char*)sub_0000000140F44550((unsigned short)nLocal9)) + (long long)pLocal13 + 61) >= (void*)306)
            {
                    char aLocal14[512];
                sub_0000000140600490((Registry_1409A3300*)aLocal14, sub_0000000140F44550((unsigned short)nLocal9));
                sub_0000000140600490((Registry_1409A3300*)aLocal14, pLocal8);
                void* pLocal15 = (void*)strlen((const char*)sub_0000000140F44550((unsigned short)nLocal9));
                void* pLocal16 = pArg1->p08;
                int nLocal17 = (unsigned short)nLocal9;
                DebugTrace("text.cpp %d %lu %zu %zu\n", nLocal17, pLocal16, pLocal15, pLocal13);
                ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
                ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
                ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
                ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
                return;
            }
            sub_0000000140600460(aLocal7, (void*)"%s");
            sub_0000000140600430(aLocal7, sub_0000000140F44550((unsigned short)nLocal9));
            if (pLocal8)
            {
                sub_0000000140600430(aLocal7, pLocal8);
            }
            else
            {
                sub_0000000140600430(aLocal7, (void*)"%s");
            }
        }
        break;
    }
    case 7:
    {
        if (!sub_00000001405FCCB0((Object_1405FCCB0*)pArg1, aLocal7, &tLocal1, &tLocal3))
        {
            ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
            ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
            ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
            ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
            return;
        }
        nLocal5 = 1;
        break;
    }
    case 12:
        sub_00000001404B8F10();
        break;
    case 11:
        sub_00000001405FE470(&tLocal1, &pArg1->p08);
        sub_0000000140600460(aLocal7, sub_0000000140F44550(0x69B));
        break;
    case 20:
        DebugTrace("Received and discarded deprecated message SYSTEM_SEASON_ROLLOVER_JUST_OCCURRED\n");
        break;
    case 21:
    {
            Object_1405F82F0_7* pLocal18;
        if (sub_0000000143C5CEA0(&pLocal18))
        {
            pLocal18 = (Object_1405F82F0_7*)((unsigned long long)(&pLocal18->n04) / 5 * 5);
            void* pLocal19 = (void*)(unsigned long long)pArg1->n03;
            pLocal18 = (Object_1405F82F0_7*)((Object_1405F82F0_8*)sub_00000001404856B0((void**)(&pLocal18), &pLocal19))->p00;
        }
        else
        {
            pLocal18 = (Object_1405F82F0_7*)(unsigned long long)pArg1->n03;
        }
        if (sub_0000000143C5C770())
        {
            sub_0000000140600BC0(aLocal7, (unsigned long long)pLocal18, (Object_140600BC0*)"*j+j,j-j.j");
        }
        else
        {
            unsigned char nLocal20 = 0;
            void* pLocal21 = sub_000000014039CEC0(sub_0000000140367E00());
            void* pLocal22 = pLocal21 ? UnitGetPlayerInfo((UNIT*)pLocal21) : 0;
            if (pLocal22 && !sub_000000014036B040())
            {
                nLocal20 = sub_0000000140A6AD30(UNITS_GetInventory((Object_1409F4B40*)pLocal21, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0xA5C)) ? true : false;
            }
            if (nLocal20)
            {
                sub_0000000140600BC0(aLocal7, (unsigned long long)pLocal18, (Object_140600BC0*)"%j&j'j(j)j");
            }
        }
        break;
    }
    case 15:
    {
        int nLocal23 = pArg1->n03;
        void* pLocal24 = sub_0000000140F44550(0xE43);
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, (char const*)pLocal24, nLocal23);
        break;
    }
    case 17:
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, "%s", StrGetStringByKey(Object_140384160((void*)"DiabloCloneItemSold")));
        break;
    case 18:
    {
        unsigned char nLocal25 = (unsigned char)sub_0000000140369580();
        unsigned int nLocal26 = pArg1->n03;
        sub_0000000143C5CF50(nLocal26, nLocal25);
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    case 19:
        sub_0000000143C5DB40();
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
        break;
    case 22:
    {
        int nLocal27 = sub_0000000140BE2540();
        void* pLocal28 = sub_0000000140F44550(0x6A46);
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, (char const*)pLocal28, nLocal27);
        break;
    }
    case 23:
    {
        int nLocal29 = sub_0000000140BE2540();
        void* pLocal30 = sub_0000000140F44550(0x6A47);
        sub_00000001406003C0(*(char(*)[0x132])aLocal7, (char const*)pLocal30, nLocal29);
        break;
    }
    case 24:
        sub_0000000143C5DB70();
        break;
    case 25:
        sub_0000000143C5DBA0(pArg1->n03);
        break;
    default:
        ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
        ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
        ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    if (sub_00000001406011D0(&tLocal1))
    {
        void* pLocal31 = sub_000000014050B1C0(((Object_1405F82F0_9*)sub_0000000140601460(&tLocal1))->p00);
        if (pLocal31)
        {
            void* pLocal32 = sub_000000014050AF10((Object_14050AF10*)pLocal31);
            sub_00000001405FE500(&tLocal2, &pLocal32);
        }
    }
    if (sub_00000001406011D0(&tLocal3))
    {
        void* pLocal33 = sub_000000014050B1C0(((Object_1405F82F0_9*)sub_0000000140601460(&tLocal3))->p00);
        if (pLocal33)
        {
            void* pLocal34 = sub_000000014050AF10((Object_14050AF10*)pLocal33);
            sub_00000001405FE500(&tLocal4, &pLocal34);
        }
    }
    Object_1405F82F0_10 tLocal36;
    void* pLocal35 = &tLocal36;
    void* pLocal37 = sub_0000000140600EA0((Optional_140600EA0*)pLocal35, (Optional_140600EA0*)(&tLocal4));
    Object_1405F82F0_11 tLocal39;
    void* pLocal38 = &tLocal39;
    void* pLocal40 = sub_0000000140600EA0((Optional_140600EA0*)pLocal38, (Optional_140600EA0*)(&tLocal2));
    Object_1405F82F0_12 tLocal42;
    void* pLocal41 = &tLocal42;
    void* pLocal43 = Object_140600FA0(pLocal41, &tLocal3);
    Object_1405F82F0_13 tLocal45;
    void* pLocal44 = &tLocal45;
    void* pLocal46 = Object_140600FA0(pLocal44, &tLocal1);
    unsigned char nLocal47 = pArg1->n02;
    unsigned char nLocal49;
    Object_1405F82F0_14 tLocal48;
    String_143E5C680(&tLocal48, aLocal7, (unsigned long long)Allocator_143E5C680(&nLocal49));
    sub_0000000143C63BD0(&tLocal48, nLocal47, nLocal5, pLocal46, pLocal43, pLocal40, pLocal37);
    FreeBuffer(*(Buffer*)(&tLocal48));
    ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
    return;
    ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal3))->Static_1404AAC00::~Static_1404AAC00();
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    ((Static_1404AAC00*)(&tLocal1))->Static_1404AAC00::~Static_1404AAC00();
}
