// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2PlayerDataStrc;
struct Handler_1406013D0;
struct Object_140384160;
struct Object_14088DBF0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_14088DF50;
struct Object_1409F4B40;
struct Object_140A70680;
struct Result_140335510;
struct StringView_1406013D0;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408BA480;
struct Object_1408BA480_1;
struct Object_1408BA480_2;
struct Object_1408BA480_3;
struct Object_1408BA480_4;
struct Object_1408BA480_5;
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_1408BA480
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
    unsigned char n631;                 // 0x631
};
struct Object_1408BA480_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_1408BA480_2
{
    void* _unk0x00[5];
};
struct Object_1408BA480_3
{
    void* _unk0x00[5];
};
struct Object_1408BA480_4
{
    void* _unk0x00[5];
};
struct Object_1408BA480_5
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(const Result_140335510&);   // 0x0000000140363840
// iblis: differs an object made on the spot is handed on
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_0000000140746520();   // 0x0000000140746520
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
void sub_000000014088DF50(Object_14088DF50*);   // 0x000000014088DF50
Result_140335510 sub_00000001408B1550(int);   // 0x00000001408B1550
// iblis: differs it hands back a struct
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x00000001408BA480
void sub_00000001408BA480(Object_1408BA480* pArg1)
{
    sub_000000014088DF50((Object_14088DF50*)pArg1);
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
        Object_1408BA480_1 tLocal5;
        if (pArg1->n631 && !GetItemInCursor())
        {
            void* pLocal3 = UISystem::GetPropertyStore();
            if (!sub_000000014040C970(pLocal3, (void*)0x182055E62062653ULL))
            {
                bool nLocal4 = 0;
                if (pLocal2)
                {
                    sub_0000000140A42160((UNIT*)pLocal2, (unsigned char*)(&tLocal5), &tLocal5.n01);
                    nLocal4 = sub_0000000140363840(sub_00000001408B1550(tLocal5.n00)) > (void*)0 || sub_0000000140363840(sub_00000001408B1550(tLocal5.n01)) > (void*)0;
                }
                if (nLocal4)
                {
                    void* pLocal6 = Allocator_143E5C680(&tLocal5.n03);
                    void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemCompare"));
                    Object_1408BA480_2 tLocal8;
                    String_143E5C680(&tLocal8, pLocal7, (unsigned long long)pLocal6);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 2, (StringView_1406013D0 const*)(&tLocal8));
                    FreeBuffer(*(Buffer*)(&tLocal8));
                }
            }
        }
        if (sub_00000001404032B0(24))
        {
            void* pLocal9 = sub_000000014039CEC0(sub_0000000140367E00());
            void* pLocal10 = pLocal9 ? UnitGetPlayerInfo((UNIT*)pLocal9) : 0;
            if (pLocal10 && !sub_000000014036B040() && sub_0000000140A6AD30(UNITS_GetInventory((Object_1409F4B40*)pLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x4E8)))
            {
                if (sub_0000000140746520())
                {
                    unsigned char nLocal12;
                    void* pLocal11 = Allocator_143E5C680(&nLocal12);
                    void* pLocal13 = StrGetStringByKey(Object_140384160((void*)"OpenCurrentStashLegend"));
                    Object_1408BA480_3 tLocal14;
                    String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal11);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 10, (StringView_1406013D0 const*)(&tLocal14));
                    FreeBuffer(*(Buffer*)(&tLocal14));
                }
                else
                {
                    unsigned char nLocal16;
                    void* pLocal15 = Allocator_143E5C680(&nLocal16);
                    void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"OpenOldStashLegend"));
                    Object_1408BA480_4 tLocal18;
                    String_143E5C680(&tLocal18, pLocal17, (unsigned long long)pLocal15);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 10, (StringView_1406013D0 const*)(&tLocal18));
                    FreeBuffer(*(Buffer*)(&tLocal18));
                }
            }
            else
            {
                sub_00000001415DE6A0(pLocal1, 10);
            }
        }
        void* pLocal19 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
        int nLocal20;
        if (pLocal19 && (pLocal19 == sub_000000014039CEC0(sub_0000000140367E00()) || (StatsGetState_1409D1C80(pLocal19, 186) && INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pLocal19, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x4FA)) == UnitGetIdEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x4FA))))
        {
            nLocal20 = 1;
        }
        else
        {
            nLocal20 = 0;
        }
        tLocal5.n02 = *(unsigned char*)((char*)&nLocal20 + 0);
        void* pLocal21 = sub_0000000140536350();
        if (tLocal5.n02 && pArg1->n630 != 1 && pArg1->n630 != 255 && !pLocal21 && sub_0000000140536D40() != 5)
        {
            void* pLocal22 = UISystem::GetPropertyStore();
            if (!sub_000000014040C970(pLocal22, (void*)0x182055E62062653ULL))
            {
                unsigned char nLocal24;
                void* pLocal23 = Allocator_143E5C680(&nLocal24);
                void* pLocal25 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptHoldToSortInventory"));
                Object_1408BA480_5 tLocal26;
                String_143E5C680(&tLocal26, pLocal25, (unsigned long long)pLocal23);
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 4, (StringView_1406013D0 const*)(&tLocal26));
                FreeBuffer(*(Buffer*)(&tLocal26));
                return;
            }
        }
        sub_00000001415DE6A0(pLocal1, 4);
    }
}
