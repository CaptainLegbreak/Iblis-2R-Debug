// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476A80;
struct Object_140476A80_1;
struct Object_1404D3A20;
struct Object_1404D47E0;
struct Object_14051E700;
struct Object_1419D0A00;
struct Result_14041C7D0;
struct Object_1404D1D80;
struct Object_1404D1D80_1;
struct Object_1404D1D80_2;
struct Object_1404D1D80_3;
struct Object_1404D1D80_4;
struct Object_1404D1D80_5;
struct Object_1404D1D80_6;
struct Object_1404D1D80_6;
struct Result_14041C7D0
{
    Result_14041C7D0(const Result_14041C7D0&);   // 0x0000000140476A80
    ~Result_14041C7D0();   // 0x000000014041C7D0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Value_140F540B0
{
    Value_140F540B0();   // 0x0000000140F540B0
    // iblis: differs a constructor
    ~Value_140F540B0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1404D1D80
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D1D80_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    bool n05;                           // 0x05
    unsigned short _unk0x06;
};
struct Object_1404D1D80_2
{
    unsigned char n00;                  // 0x00
};
struct Pair_1404D1D80
{
    unsigned char n00;
    unsigned char n01;
};
struct Object_1404D1D80_3
{
    int n00;                            // 0x00
    char _unk0x04[0x18];
};
struct Object_1404D1D80_4
{
    void* _unk0x00[3];
};
struct Object_1404D1D80_5
{
    long long _unk0x00[98];
};
struct Object_1404D1D80_6
{
    Object_1404D1D80_6();
    void* _unk0x00[5];
};

struct Class_1419D0A00
{
    Result_14041C7D0 sub_00000001419D0A00(unsigned int, void*);   // 0x00000001419D0A00
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern void* g_000000014995DB60;   // 0x000000014995DB60
extern void* g_000000014995DB68;   // 0x000000014995DB68
extern void* g_000000014995DB70;   // 0x000000014995DB70
extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
extern char g_0000000149D60000[];   // 0x0000000149D60000
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void* sub_00000001403680D0(void*, unsigned int);   // 0x00000001403680D0
bool sub_0000000140369580();   // 0x0000000140369580
void sub_00000001404D2DB0();   // 0x00000001404D2DB0
void* sub_00000001404D35F0(void*);   // 0x00000001404D35F0
void sub_00000001404D3680(void*, Object_1404D1D80_6);   // 0x00000001404D3680
// iblis: differs a struct is passed by value
void sub_00000001404D3900(void*, void*, void*);   // 0x00000001404D3900
void* sub_00000001404D39F0(void*);   // 0x00000001404D39F0
void* sub_00000001404D3A20(Object_1404D3A20*);   // 0x00000001404D3A20
Object_1404D1D80_6 sub_00000001404D3B50(void*, void*, void*, void*, void*);   // 0x00000001404D3B50
// iblis: differs it hands back a struct
void sub_00000001404D47E0(Object_1404D47E0*);   // 0x00000001404D47E0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051E700(Object_14051E700*, unsigned char, void*, int);   // 0x000000014051E700
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x00000001404D1D80
void sub_00000001404D1D80(unsigned int nArg1)
{
    void* pLocal1 = sub_0000000140367FA0(nArg1);
    Pair_1404D1D80 nLocal2;
    sub_00000001403680D0(&nLocal2, nArg1);
    Object_1404D1D80* pLocal3 = (Object_1404D1D80*)sub_00000001404D3A20((Object_1404D3A20*)sub_00000001404D35F0(&nLocal2));
    Object_1404D1D80_2* pLocal4 = (Object_1404D1D80_2*)sub_00000001404D39F0(sub_00000001404D35F0(&nLocal2));
    void* pLocal5 = sub_000000014051D4C0();
    int nLocal6 = pLocal3->n00;
    unsigned char nLevel = pLocal4->n00;
    sub_000000014051E700((Object_14051E700*)pLocal5, nLevel, &((Object_1404D1D80_3*)g_0000000149D5FC70)[0], nLocal6);
    int nLocal8 = 0;
    sub_00000001404D3900(g_0000000149D60000, (void*)32, &nLocal8);
    unsigned char nLocal9 = (unsigned char)sub_0000000140369580();
    Result_14041C7D0 tSave((const Result_14041C7D0&)(nLocal9 ? ((Class_1419D0A00*)SaveSystem::Get())->sub_00000001419D0A00(nArg1, (void*)pLocal1) : ((Class_1419D0A00*)SaveSystem::Get())->sub_00000001419D0A00(nArg1, (void*)g_000000014995DB70)));
    void* pLocal17 = nLocal9 ? g_000000014995DB60 : g_000000014995DB68;
    Object_1404D1D80_5 tLocal18;
    sub_0000000140BCB050(&tLocal18, (void*)780, pLocal1, !nLocal9 && !sub_0000000140336690() ? c_str((void*)&(const Value_140F540B0&)Value_140F540B0()) : 0, pLocal17);
    bool bWarn = !nLocal9 && !sub_0000000140336690();
    sub_00000001404D3680(&tSave, sub_00000001404D3B50(&tLocal18, &bWarn, &nLocal9, &pLocal1, &pLocal17));
    unsigned char nLocal20 = 0;
    int nLocal21 = 0;
    for (; (unsigned long long)(long long)nLocal21 < 32; ++nLocal21)
    {
        if (((Object_1404D1D80_3*)g_0000000149D5FC70)[nLocal21].n00 == 359)
        {
            nLocal20 = 1;
            break;
        }
    }
    for (int nSlot = 0; (unsigned long long)(long long)nSlot < 32; ++nSlot)
    {
        if (((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 == 220 || ((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 == 219)
        {
            if (nLocal20)
            {
                sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D1D80_3*)g_0000000149D5FC70 + nSlot));
                ((int*)g_0000000149D60000)[nSlot] = 3;
            }
            else
            {
                ((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 = 359;
                nLocal20 = 1;
            }
        }
        if (((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 < 0 || ((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 >= DataTablesGetNumSkills(pLocal4->n00))
        {
            sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D1D80_3*)g_0000000149D5FC70 + nSlot));
            ((int*)g_0000000149D60000)[nSlot] = 3;
        }
    }
    sub_00000001404D2DB0();
}
