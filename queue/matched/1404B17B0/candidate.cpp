// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2InventoryStrc;
struct Object_1404B73B0;
struct Object_1409F4B40;
struct UNIT;
struct Object_1404B17B0;
struct Object_1404B17B0_1;
struct Object_1404B17B0_2;
struct Object_1404B17B0_3;
struct Object_1404B17B0_4;
struct Object_1404B17B0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1404B17B0_1
{
    long long _unk0x00[24];
};
struct Object_1404B17B0_2
{
    Object_1404B17B0_2() = default; Object_1404B17B0_2(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_1404B17B0_3
{
    void* _unk0x00[6];
};
struct Object_1404B17B0_4
{
    void* _unk0x00[5];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {
struct ItemTransmogrified
{
    void* mutable_output_item();   // 0x00000001404B7A30
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
extern char g_0000000145BFCC9B[];   // 0x0000000145BFCC9B
extern int g_0000000149D5E22C;   // 0x0000000149D5E22C
extern int g_0000000149D5E230;   // 0x0000000149D5E230
extern char g_0000000149D5F240[];   // 0x0000000149D5F240
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void sub_0000000140335510_FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs another function here has the name and the same parameters
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
int sub_0000000140367E00();   // 0x0000000140367E00
int GameGetFrameCount();   // 0x00000001403690F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
int SoundSelectRandom(int, int);   // 0x0000000140421640
void sub_0000000140486770(int, int, int, unsigned int, int, int, int);   // 0x0000000140486770
void* sub_00000001404B3010(unsigned int);   // 0x00000001404B3010
void* sub_00000001404B4610();   // 0x00000001404B4610
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* GetMessage(void*);   // 0x00000001404B6F50
float sub_00000001404B73B0(Object_1404B73B0*);   // 0x00000001404B73B0
void* sub_000000014050BF60(UNIT*);   // 0x000000014050BF60
void* RosterGetField40(UNIT*);   // 0x000000014050C0A0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_0000000140602320(void*);   // 0x0000000140602320
void sub_0000000140602DC0(int, void*);   // 0x0000000140602DC0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_0000000143C63A00(void*, void*, void*, void*, unsigned char);   // 0x0000000143C63A00
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60

// 0x00000001404B17B0
void UNITSND_PlayPlayerSpeech(void* pArg1, unsigned short nArg2)
{
    unsigned int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x11D0);
    if (nLocal1 == -1)
    {
        return;
    }
    Object_1404B17B0* pLocal2 = (Object_1404B17B0*)sub_00000001404B3010(nLocal1);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = nArg2;
    int nLocal4 = 0;
    int nLocal5 = 0;
    void* pLocal6 = pArg1;
    if (pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && sub_000000014039CF30(sub_0000000140367E00()))
    {
        return;
    }
    if (nLocal3 >= 26 && nLocal3 <= 39)
    {
        nLocal4 = pLocal2->n20 + nLocal3 * 2 - 52;
        Object_1404B17B0_1 tLocal7;
        unsigned char nLocal8;
        sub_0000000140354F20(&tLocal7, g_0000000145BFCC9B, Allocator_143E5C680(&nLocal8));
        if (nLocal3 <= 33)
        {
            nLocal4 = SoundSelectRandom(nLocal4, 1);
            if (!sub_0000000140602320(pArg1))
            {
                sub_0000000140601530(nLocal4, (UNIT*)pLocal6, nLocal5, 1, 1);
            }
            sub_0000000140602DC0(nLocal4, &tLocal7);
        }
        else
        {
            switch (nLocal3)
            {
            case 34:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteNotEnough");
                break;
            case 35:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteNeedToTP");
                break;
            case 36:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteBagFull");
                break;
            case 37:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteNeedThat");
                break;
            case 38:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteSelling");
                break;
            case 39:
                sub_00000001404B6580(&tLocal7, (void*)"EmoteGG");
            }
        }
        if (!sub_00000001403975D0(&tLocal7) && !UnitGetType((UNIT*)pArg1))
        {
            unsigned char nLocal10;
            void* pLocal9 = Allocator_143E5C680(&nLocal10);
            Object_1404B17B0_2 tLocal12;
            void* pLocal11 = &tLocal12;
            void* pLocal13 = StrGetStringByKey(((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(pLocal11));
            Object_1404B17B0_3 tLocal14;
            String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal9);
            unsigned char nLocal16;
            void* pLocal15 = Allocator_143E5C680(&nLocal16);
            void* pLocal17 = sub_000000014050BF60((UNIT*)pArg1);
            Object_1404B17B0_4 tLocal18;
            String_143E5C680(&tLocal18, pLocal17, (unsigned long long)pLocal15);
            sub_0000000143C63A00(g_0000000149D5F240, RosterGetField40((UNIT*)pArg1), &tLocal18, &tLocal14, 1);
            sub_0000000140335510_FreeBuffer(*(Buffer*)(&tLocal18));
            sub_0000000140335510_FreeBuffer(*(Buffer*)(&tLocal14));
        }
        FreeBuffer(*(Buffer*)(&tLocal7));
        return;
    }
    if (nLocal3 >= 40 && nLocal3 <= 90)
    {
        nLocal4 = nLocal3 + pLocal2->n24 - 40;
        if (nLocal3 == 42)
        {
            sub_0000000140486770(0x1250, 0, 300, 1, nLocal4, 250, 1);
            return;
        }
        if (nLocal3 == 41)
        {
            sub_0000000140486770(0x124E, 475, 800, 1, nLocal4, 525, 1);
            return;
        }
        if (nLocal3 == 44)
        {
            sub_0000000140486770(0, 0, 0x5DC, 0, nLocal4, 0, 0);
            return;
        }
        if (nLocal3 == 40)
        {
            sub_0000000140486770(0x124D, 0, 475, 0, nLocal4, 425, 1);
            return;
        }
        if (nLocal3 == 57)
        {
            sub_0000000140486770(0x1255, 475, 0x44C, 1, nLocal4, 525, 1);
            return;
        }
        if (nLocal3 == 59)
        {
            sub_0000000140486770(0x1256, 0, 425, 1, nLocal4, 375, 1);
            return;
        }
        if (nLocal3 == 73)
        {
            sub_0000000140486770(0x1254, 0, 425, 0, nLocal4, 375, 1);
            return;
        }
        if (nLocal3 == 82)
        {
            sub_0000000140486770(0x1257, 0, 475, 0, nLocal4, 325, 1);
            return;
        }
        if (nLocal3 == 87)
        {
            sub_0000000140486770(0x125A, 0, 500, 1, nLocal4, 475, 1);
            return;
        }
        if (nLocal3 == 89)
        {
            sub_0000000140486770(0x1259, 0, 550, 1, nLocal4, 400, 1);
            return;
        }
        if (nLocal3 == 90)
        {
            sub_0000000140486770(0x1258, 0, 525, 1, nLocal4, 425, 1);
            return;
        }
        int nLocal19 = 0;
        switch (nLocal3)
        {
        case 45:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 53:
        case 54:
        case 62:
        case 63:
        {
            nLocal19 = 0;
            break;
        }
        default:
        {
            nLocal19 = 12;
        }
        }
        sub_0000000140601530(nLocal4, (UNIT*)pArg1, nLocal19, 0, 0);
        return;
    }
    int nLocal20 = 0;
    switch (nLocal3)
    {
    case 20:
    {
        nLocal4 = pLocal2->n08;
        nLocal20 = 1;
        break;
    }
    case 22:
    {
        nLocal4 = pLocal2->n0C;
        nLocal20 = 1;
        break;
    }
    case 23:
    {
        nLocal4 = pLocal2->n10;
        nLocal20 = 1;
        break;
    }
    case 24:
    {
        nLocal4 = pLocal2->n14;
        nLocal20 = 1;
        break;
    }
    case 21:
    {
        nLocal4 = pLocal2->n18;
        nLocal20 = 1;
        break;
    }
    case 25:
    {
        nLocal4 = pLocal2->n1C;
        nLocal20 = 1;
        break;
    }
    case 1:
    {
        nLocal4 = 235;
        break;
    }
    case 2:
    {
        nLocal4 = 7;
        pLocal6 = 0;
        break;
    }
    case 3:
    {
        nLocal4 = 10;
        pLocal6 = 0;
        break;
    }
    case 4:
    {
        nLocal4 = 11;
        pLocal6 = 0;
        void* pLocal21 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal21)
        {
            void* pLocal22 = UNITS_GetInventory((Object_1409F4B40*)pLocal21, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0x12B8);
            void* pLocal23 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal22);
            while (pLocal23)
            {
                void* pLocal24 = sub_0000000140A72430((UNIT*)pLocal23);
                if (pLocal24 && sub_0000000140A43D20((UNIT*)pLocal24) == 3)
                {
                    void* pLocal25 = sub_00000001404B4610();
                    void* pLocal26 = GetMessage(pLocal25);
                    sub_0000000143E87F60(((Blizzard::Telemetry::Fenway::Client::ItemTransmogrified*)pLocal26)->mutable_output_item(), pArg1, pLocal24);
                    sub_00000001404B73B0((Object_1404B73B0*)pLocal25);
                    break;
                }
                pLocal23 = sub_0000000140A72320((UNIT*)pLocal23);
            }
        }
        break;
    }
    case 5:
    {
        nLocal4 = 12;
        pLocal6 = 0;
        break;
    }
    case 6:
    {
        nLocal4 = 13;
        pLocal6 = 0;
        break;
    }
    case 7:
    {
        nLocal4 = 0x8B6;
        break;
    }
    case 8:
    {
        nLocal4 = 0x8B7;
        break;
    }
    case 9:
    {
        nLocal4 = 9;
        break;
    }
    case 11:
    {
        nLocal4 = 228;
    }
    }
    if (nLocal20 && sub_0000000140602320(pArg1))
    {
        nLocal4 = 0;
    }
    if (nLocal4 && nLocal20)
    {
        int nLocal27 = GameGetFrameCount();
        if (nLocal4 == g_0000000149D5E230 && (unsigned int)(nLocal27 - g_0000000149D5E22C) < 75)
        {
            nLocal4 = 0;
        }
        else
        {
            g_0000000149D5E22C = nLocal27;
            g_0000000149D5E230 = nLocal4;
        }
    }
    if (nLocal4)
    {
        nLocal4 = SoundSelectRandom(nLocal4, 1);
        sub_0000000140601530(nLocal4, (UNIT*)pLocal6, nLocal5, 1, 0);
    }
}
