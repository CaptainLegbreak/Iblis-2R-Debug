// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_1415B6E90;
struct Object_1415CD220_2;
struct UNIT;
struct Object_140536360;
struct Object_140536360_1;
struct Object_140536360
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_140536360_1
{
    long long _unk0x00[24];
};

extern unsigned char g_0000000149DC7164;   // 0x0000000149DC7164
extern unsigned char g_0000000149DC7165;   // 0x0000000149DC7165
extern char g_0000000149DC71B8[];   // 0x0000000149DC71B8
extern char g_aCursorAssets[];   // 0x0000000149DC71C0
// iblis: differs the types here are placeholders, and the code is the same
extern float g_0000000149DC7288;   // 0x0000000149DC7288
extern UNIT* g_0000000149DC7290;   // 0x0000000149DC7290
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140405A10(void*, UNIT*);   // 0x0000000140405A10
float sub_00000001405370F0();   // 0x00000001405370F0
void sub_0000000140537380();   // 0x0000000140537380
void LoadHardwareCursors();   // 0x00000001405374B0
bool sub_0000000140539790(void*);   // 0x0000000140539790
void* sub_00000001405397D0(void*);   // 0x00000001405397D0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
bool GetRenderingToHD();   // 0x000000014158F0B0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415CD220(Object_1415CD220_2*, unsigned char);   // 0x00000001415CD220

// 0x0000000140536360
void sub_0000000140536360()
{
    unsigned char nLocal1 = (unsigned char)GetRenderingToHD();
    float fLocal2 = sub_00000001405370F0();
    if (g_0000000149DC7164 != nLocal1 || g_0000000149DC7288 != fLocal2)
    {
        g_0000000149DC7164 = nLocal1;
        g_0000000149DC7288 = fLocal2;
        int nLocal3 = 0;
        for (; nLocal3 < 8; ++nLocal3)
        {
            void* pLocal4 = &((Object_140536360*)g_aCursorAssets)[nLocal3].n08;
            sub_00000001415B6E90((Object_1415B6E90*)pLocal4, (char*)((Object_140536360*)g_aCursorAssets)[nLocal3].p00, 1);
        }
        LoadHardwareCursors();
        if (sub_0000000140539790(g_0000000149DC71B8) && g_0000000149DC7290)
        {
            void* pLocal5 = sub_00000001405397D0(g_0000000149DC71B8);
            Object_140536360_1 tLocal7;
            void* pLocal6 = c_str(sub_0000000140405A10(&tLocal7, g_0000000149DC7290));
            sub_00000001415B6E90((Object_1415B6E90*)pLocal5, (char*)pLocal6, 0);
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
        sub_0000000140537380();
    }
    bool nLocal8 = sub_000000014039CEC0(sub_0000000140367E00()) && INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp", 862));
    if (g_0000000149DC7165 != nLocal8)
    {
        void* pLocal9 = sub_000000014158F8B0();
        sub_00000001415CD220((Object_1415CD220_2*)pLocal9, 1);
        g_0000000149DC7165 = (unsigned char)nLocal8;
    }
}
