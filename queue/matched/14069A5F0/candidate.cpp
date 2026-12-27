// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct Object_140384160;
struct Object_14040DFB0;
struct Object_14069E5D0;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_1415B0380_1;
struct UNIT;
struct Object_14069A5F0;
struct Object_14069A5F0_1;
struct Object_14069A5F0_2;
struct Object_14069A5F0_3;
struct Object_14069A5F0_4;
struct Object_14069A5F0_5;
struct Object_14069A5F0_4;
struct Object_14069A5F0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14069A5F0
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14069A5F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x18B];
    void* p194;                         // 0x194
    char _unk0x19C[0x4];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x24];
    void* p1C8;                         // 0x1C8
    char _unk0x1D0[0x4];
    int n1D4;                           // 0x1D4
};
#pragma pack(pop)
struct Object_14069A5F0_2
{
    long long _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_14069A5F0_3
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x6B];
    void* p13C;                         // 0x13C
    char _unk0x144[0x11C];
};
#pragma pack(pop)
struct Object_14069A5F0_4
{
    void* _unk0x00[2];
};
struct Object_14069A5F0_5
{
    void* _unk0x00[2];
};

extern char g_0000000145C6DC3A[];   // 0x0000000145C6DC3A
extern char g_0000000145C6EA68[];   // 0x0000000145C6EA68
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404D5BA0(int, unsigned char);   // 0x00000001404D5BA0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
int sub_0000000143701630();   // 0x0000000143701630
extern "C" unsigned long long strlen(const char*);

namespace HireablesPanel {
// one object in the frame
struct Group_14069A5F0_5
{
    Object_14069A5F0_2 tLocal5;
    Object_14069A5F0_3 tLocal6;
};

// 0x000000014069A5F0
void Draw_14069A5F0(Object_14069A5F0_1* pArg1)
{
    Object_14069A5F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C6EA68, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    if (pArg1->n1D4 && sub_0000000143701630() - pArg1->n1D4 >= pArg1->n1A0 && !INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 254)))
    {
        void* pLocal4 = sub_00000001404D5BA0(54, 1);
        if (pLocal4)
        {
            Group_14069A5F0_5 tGroup5;

            InlineString16(&tGroup5.tLocal5);
            Format(&tGroup5.tLocal5, sub_0000000140F44550(0x58A3), pLocal4);
            sub_000000014033D8E0(&tGroup5.tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
            sub_000000014033D8E0(&tGroup5.tLocal5, sub_0000000140F44550(0x58A2));
            sub_000000014040DFB0((Object_14040DFB0*)(&tGroup5.tLocal6));
            tGroup5.tLocal6.nD0 = 0;
            tGroup5.tLocal6.p13C = pArg1->p194;
            void* pLocal7 = pArg1->p1C8;
            Object_14069A5F0_4 tLocal9;
            Object_14069A5F0_5 tLocal8;
            tLocal9 = *(Object_14069A5F0_4*)sub_000000014069E3F0(pLocal7, &tLocal8);
            void* pLocal10 = c_str(&tGroup5.tLocal5);
            Object_14069A5F0_4 tLocal11;
            tLocal11 = tLocal9;
            sub_000000014158FB40(pLocal10, &tLocal11, &tGroup5.tLocal6, g_0000000145C6DC3A);
            FreeBuffer(*(Buffer*)(&tGroup5.tLocal5));
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
