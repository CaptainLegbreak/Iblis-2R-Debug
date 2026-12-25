// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14054C4A0;
struct Object_14054C4A0_1;
struct Object_14054C4A0_2;
struct Object_14054C4A0_3;
struct Object_14054C4A0_4;
struct Object_14054C4A0_5;
struct Object_14054C4A0_6;
struct Object_14054C4A0
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_14054C4A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_14054C4A0_2
{
    long long _unk0x00[17];
};
struct Object_14054C4A0_3
{
    long long _unk0x00[18];
};
struct Object_14054C4A0_4
{
    long long _unk0x00[18];
};
struct Object_14054C4A0_5
{
    long long _unk0x00[36];
};
struct Object_14054C4A0_6
{
    long long _unk0x00[6];
};

struct Function_1404461E0
{
    ~Function_1404461E0();   // 0x00000001404461E0
    void* _unk0x00[1];
};
extern char g_0000000145C2F538[];   // 0x0000000145C2F538
bool sub_0000000140336790();   // 0x0000000140336790
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
int sub_000000014036ADE0();   // 0x000000014036ADE0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
bool sub_000000014054C700();   // 0x000000014054C700
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_000000014054CAE0();   // 0x000000014054CAE0
void* sub_000000014055CDB0(void*, void*);   // 0x000000014055CDB0
bool sub_000000014055F040(void*);   // 0x000000014055F040
bool sub_0000000140561270(void*);   // 0x0000000140561270
void* sub_00000001405617E0(void*);   // 0x00000001405617E0
void sub_0000000140561C00(void*);   // 0x0000000140561C00
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
// iblis: differs the object is seen here through a placeholder type of this unit

namespace InventoryItemManager {
// 0x000000014054C4A0
void Update_14054C4A0(Object_14054C4A0_1* pArg1)
{
    Object_14054C4A0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C2F538, 1);
    if (sub_0000000140336790())
    {
        if (GetItemInCursor() && sub_00000001405130C0((char*)sub_0000000140512880()) && !sub_000000014054C700() && !sub_000000014036ADE0())
        {
            if (pArg1->n00)
            {
                sub_000000014054CAE0();
            }
            else
            {
                Object_14054C4A0_3 tLocal2;
                *(Object_14054C4A0_2*)(&tLocal1.n10) = *(Object_14054C4A0_2*)sub_000000014035B680_Arg(&tLocal2, (void*)"OpenPanel", (void*)9);
                Object_14054C4A0_4 tLocal3;
                *(Object_14054C4A0_2*)(&tLocal1.n98) = *(Object_14054C4A0_2*)sub_000000014035B680_Arg(&tLocal3, (void*)"PanelManager", (void*)12);
                *(Object_14054C4A0_2*)(&tLocal1.n120) = *(Object_14054C4A0_2*)(&tLocal1.n10);
                *(Object_14054C4A0_2*)(&tLocal1.n1B0) = *(Object_14054C4A0_2*)(&tLocal1.n98);
                Object_14054C4A0_5 tLocal5;
                void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), (Object_140355A80_3*)(&tLocal1.n1B0), (Object_140355A80_4*)(&tLocal1.n120));
                UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"UISwitcher"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal5));
            }
        }
        else
        {
            pArg1->n00 = 1;
        }
    }
    if (!sub_0000000140561270(&pArg1->n08))
    {
        Object_14054C4A0_6 tLocal6;
        sub_000000014055CDB0(&tLocal6, sub_00000001405617E0(&pArg1->n08));
        if (sub_000000014055F040(&tLocal6))
        {
            sub_0000000140561C00(&pArg1->n08);
            void* pLocal7 = sub_000000014158F8B0();
            sub_00000001415CD220(pLocal7, 1);
        }
        ((Function_1404461E0*)(&tLocal6))->Function_1404461E0::~Function_1404461E0();
    }
    sub_000000014033AAB0(&tLocal1);
}
}
