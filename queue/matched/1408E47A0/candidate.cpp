// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_140384160;
struct Object_140600FA0;
struct Object_1408E2260;
struct Object_1408E2260_4;
struct Object_1408EC6D0;
struct D2StatListStrc;
struct Object_140915840;
struct Object_1409F4B40;
struct Object_140B1BD20;
struct UNIT;
struct Object_1408E47A0;
struct Object_1408E47A0_1;
struct Object_1408E47A0_3;
struct Object_1408E47A0_4;
struct Object_1408E47A0_5;
struct Object_1408E47A0_6;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140600FA0
{
    Object_140600FA0(void*);   // 0x0000000140600FA0
    Object_140600FA0(const Object_140600FA0&);
    void* _unk0x00[2];
};
struct Object_1408E47A0
{
    long long _unk0x00[2];
};
struct Object_1408E47A0_1
{
    long long _unk0x00[32];
};
struct D2ItemsTxt
{
    char _unk0x00[0x121];
    unsigned char n121;                 // 0x121
    unsigned char n122;                 // 0x122
};
struct Object_1408E47A0_3
{
    long long _unk0x00[5];
};
struct Object_1408E47A0_4
{
    unsigned long long n00;             // 0x00
};
struct Object_1408E47A0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1408E47A0_6
{
    long long _unk0x00[128];
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
extern Object_1408E2260_4 g_000000014998F580[];   // 0x000000014998F580
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void sub_00000001408E2260(UNIT*, void*, int, Object_1408E2260*);   // 0x00000001408E2260
void sub_00000001408E3B40(unsigned char, void*, int, void*, void*, int, void*, void*, Object_140600FA0, unsigned char);   // 0x00000001408E3B40
// iblis: differs an object is passed by value
void sub_00000001408EC4E0(unsigned char, void*, void*, void*, int, int*, void*, unsigned char);   // 0x00000001408EC4E0
void sub_00000001408EC6D0(unsigned char, void*, void*, void*, int, int, int, int, Object_1408EC6D0*, void*, unsigned char);   // 0x00000001408EC6D0
// iblis: differs the caller passes 4 bytes
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915840(unsigned char, void*, Object_140915840*);   // 0x0000000140915840
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMSGetType(void*);   // 0x0000000140A42620
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
bool ITEMMODSIsPropertyGroup(Object_140B1BD20*);   // 0x0000000140B1BD20
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80

// 0x00000001408E47A0
void sub_00000001408E47A0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9, void* pArg10)
{
    if (ITEMSGetType(pArg1) == 11)
    {
        sub_00000001408E2260((UNIT*)pArg1, pArg2, nArg3, (Object_1408E2260*)(&((Object_1408E47A0*)g_000000014998F580)[0]));
        ((Static_1404AAC00*)pArg10)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    void* pLocal1 = sub_0000000140912DF0((UNIT*)pArg1, nArg5, nArg7);
    if (!pLocal1)
    {
        ((Static_1404AAC00*)pArg10)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x968);
    int nLocal3 = UnitGetType((UNIT*)pArg1);
    void* pLocal4 = sub_0000000140914660(0, 0, nLocal3, nLocal2);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_0000000140915840(nLocal5, pLocal4, (Object_140915840*)pLocal1);
    if (nArg6)
    {
        pLocal1 = sub_0000000140912DF0((UNIT*)pArg1, nArg6, nArg7);
        if (pLocal1)
        {
            sub_0000000140915840(nLocal5, pLocal4, (Object_140915840*)pLocal1);
        }
    }
    if (UnitGetType((UNIT*)pArg1) == 4)
    {
        void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x97B);
        if (pLocal6)
        {
            void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal6);
            while (pLocal7)
            {
                void* pLocal8 = sub_0000000140A72430((UNIT*)pLocal7);
                if (!pLocal8)
                {
                    break;
                }
                pLocal7 = sub_0000000140A72320((UNIT*)pLocal7);
                pLocal1 = sub_0000000140912DF0((UNIT*)pLocal8, nArg5, nArg7);
                if (pLocal1)
                {
                    sub_0000000140915840(nLocal5, pLocal4, (Object_140915840*)pLocal1);
                }
            }
        }
    }
    void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"newline"));
    void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"space"));
    void* pLocal11 = StrGetStringByKey(Object_140384160((void*)"KeyComma"));
    if (nArg4 && ITEMSIsA((UNIT*)pArg1, 57) && !sub_0000000140912590((UNIT*)pArg1, 122, 0))
    {
        int nLocal12 = 50;
        Object_1408E47A0_1 tLocal13;
        sub_0000000140381040(*(char(*)[0x100])&tLocal13, (char const*)StrGetStringByKey(Object_140384160((void*)"ModStr4f")), nLocal12);
        sub_000000014040D1B0(&tLocal13, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_0000000143776B80(pArg2, (void*)(long long)nArg3, &tLocal13);
    }
    int nLocal14 = 0;
    sub_00000001408E3B40(nLocal5, pArg2, nArg3, pArg1, pLocal4, nArg8, &nLocal14, pArg9, Object_140600FA0(pArg10), 0);
    if (UnitGetType((UNIT*)pArg1) == 4 && !sub_0000000140A406E0(pArg1))
    {
        D2ItemsTxt* pLocal15 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x9A8));
        if (!pLocal15->n122 && pLocal15->n121 && StatsGetCurrentStat((UNIT*)pArg1, 152, 0) <= 0 && !StatsGetCurrentMaxDurability(pArg1))
        {
            void* pLocal16 = sub_0000000140F44550(0x52F8);
            if (nLocal14 && !nArg8)
            {
                sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal11);
                sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal10);
            }
            nLocal14 = 1;
            sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal16);
            if (nArg8)
            {
                sub_0000000143776B80(pArg2, (void*)(long long)nArg3, pLocal9);
            }
        }
    }
    Object_1408E47A0_3 tLocal17;
    InlineString16(&tLocal17);
    if (UnitGetType((UNIT*)pArg1) == 4 && sub_0000000140A406E0(pArg1) && pArg9 && sub_00000001406011D0(pArg10))
    {
        int nLocal18 = 0;
        for (; (unsigned long long)(long long)nLocal18 < ((Object_1408E47A0_4*)sub_0000000140601460(pArg10))->n00; ++nLocal18)
        {
            if (ITEMMODSIsPropertyGroup((Object_140B1BD20*)(&((Object_1408E47A0_5*)pArg9)[nLocal18].n00)))
            {
                Object_1408E47A0_6 tLocal20 = {};
                void* pLocal19 = &((Object_1408E47A0_5*)pArg9)[nLocal18].n00;
                sub_00000001408EC6D0(nLocal5, sub_000000014039CEC0(sub_0000000140367E00()), pArg1, 0, 0, nArg5, nArg6, nArg7, (Object_1408EC6D0*)pLocal19, &tLocal20, 1);
                sub_000000014033D8E0(&tLocal17, &tLocal20);
                void* pLocal21 = &((Object_1408E47A0_5*)pArg9)[nLocal18].n00;
                sub_00000001408EC4E0(nLocal5, sub_000000014039CEC0(sub_0000000140367E00()), pArg1, 0, 0, (int*)pLocal21, &tLocal20, 1);
                sub_000000014033D8E0(&tLocal17, &tLocal20);
            }
        }
    }
    sub_000000014033D8E0(&tLocal17, pArg2);
    bcStrCopy(pArg2, (long long)nArg3, c_str(&tLocal17));
    sub_00000001409147C0(nLocal5, (D2StatListStrc*)pLocal4);
    FreeBuffer(*(Buffer*)(&tLocal17));
    ((Static_1404AAC00*)pArg10)->Static_1404AAC00::~Static_1404AAC00();
}
