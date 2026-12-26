// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_143CE1C20;
struct Object_143CE1C20_1;
struct Object_143CE1C20_2;
struct Object_143CE1C20_3;
struct Object_143CE1C20_4;
struct Object_143CE1C20_5;
struct Object_143CE1C20_6;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143CE1C20
{
    long long _unk0x00[5];
};
struct Object_143CE1C20_1
{
    long long _unk0x00[5];
};
struct Object_143CE1C20_2
{
    void* _unk0x00[2];
};
struct Object_143CE1C20_3
{
    void* _unk0x00[2];
};
struct Object_143CE1C20_4
{
    void* _unk0x00[2];
};
struct Object_143CE1C20_5
{
    void* _unk0x00[2];
};
struct Object_143CE1C20_6
{
    void* _unk0x00[6];
};

struct Temp_140335510
{
    Temp_140335510(void*, void*);   // 0x000000014376CC50
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
Temp_140335510 Made_1403353E0(void*, void*);   // 0x00000001403353E0
// iblis: differs a constructor
extern char g_000000014B79D528[];   // 0x000000014B79D528
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143CE1C20
void sub_0000000143CE1C20(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    if (!nArg2)
    {
        LogWrite("\"ClientTerrorZoneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp", 387, "SendWarningToChat Trying to send DesecratedWarningTier::TierNone!");
        return;
    }
    Object_143CE1C20 tLocal1;
    InlineString16(&tLocal1);
    if (nArg3)
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"DesecratedWarningDeactivatingTier");
    }
    else
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"DesecratedWarningReactivatingTier");
    }
    switch (nArg2)
    {
    case 1:
        sub_000000014033D8E0(&tLocal1, (void*)"1");
        break;
    case 2:
        sub_000000014033D8E0(&tLocal1, (void*)"2");
        break;
    case 3:
        sub_000000014033D8E0(&tLocal1, (void*)"3");
        break;
    default:
        LogWrite("\"ClientTerrorZoneService\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp", 417, "SendWarningToChat Invalid warningTier %u detected!", nArg2);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return;
    }
    void* pLocal2 = StrGetStringByKey(Object_140384160(c_str(&tLocal1)));
    unsigned char nLocal4;
    Object_143CE1C20_1 tLocal3;
    sub_0000000140335390(&tLocal3, (void*)&(const Temp_140335510&)(pArg4 ? Temp_140335510(StrGetStringByKey(Object_140384160(pArg4)), pLocal2) : Made_1403353E0(pLocal2, Allocator_143E5C680(&nLocal4))));
    void* pLocal5 = sub_00000001415BA5F0();
    Object_143CE1C20_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = sub_00000001404AAC00((Object_1404AAC00*)pLocal6);
    Object_143CE1C20_3 tLocal10;
    void* pLocal9 = &tLocal10;
    void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
    Object_143CE1C20_4 tLocal13;
    void* pLocal12 = &tLocal13;
    void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
    Object_143CE1C20_5 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal15);
    Object_143CE1C20_6 tLocal19;
    void* pLocal18 = &tLocal19;
    void* pLocal20 = sub_00000001404AAC70((Object_1404AAC70*)pLocal18, (Object_1404AAC70_1*)g_000000014B79D528);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal5, &tLocal3, 0, 0, (int*)pLocal20, pLocal17, pLocal14, pLocal11, pLocal8, 0);
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
