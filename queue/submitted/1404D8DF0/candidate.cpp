// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140476A80;
struct Object_140476A80_1;
struct Object_1404D8DF0;
struct Object_1404D8DF0_1;
struct Object_1404D8DF0_2;
struct Object_1404D8DF0_3;
struct Object_1404D8DF0
{
    void* _unk0x00[3];
};
struct Object_1404D8DF0_1
{
    long long _unk0x00[98];
};
struct Object_1404D8DF0_2
{
    long long _unk0x00[5];
};
struct Object_1404D8DF0_3
{
    void* _unk0x00[5];
};

struct Temp_14041C7D0
{
    ~Temp_14041C7D0();   // 0x000000014041C7D0
    void* aData[3];
};
struct Temp_140335510
{
    Temp_140335510();   // 0x0000000140F540B0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Maker_1419D0A00
{
    Temp_14041C7D0 Make(int, void*);   // 0x00000001419D0A00
    // iblis: differs a constructor
};
extern char g_0000000145C0ACC3[];   // 0x0000000145C0ACC3
extern void* g_000000014995E8F8;   // 0x000000014995E8F8
extern void* g_000000014995E900;   // 0x000000014995E900
extern void* g_000000014995E908;   // 0x000000014995E908
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
bool sub_0000000140369580();   // 0x0000000140369580
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140476A80(Object_140476A80_1*, Object_140476A80*);   // 0x0000000140476A80
void sub_00000001404DC3B0(void*, Object_1404D8DF0_2);   // 0x00000001404DC3B0
// iblis: differs a struct is passed by value
void* sub_00000001404E2150(void*, void*, void*, void*, void*, void*);   // 0x00000001404E2150
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x00000001404D8DF0
void sub_00000001404D8DF0()
{
    unsigned char nLocal1 = (unsigned char)sub_0000000140369580();
    int nLocal2 = sub_0000000140367E00();
    void* pLocal3 = sub_0000000140367FA0(nLocal2);
    Object_1404D8DF0 tLocal4;
    sub_0000000140476A80((Object_140476A80_1*)(&tLocal4), (Object_140476A80*)(void*)&(const Temp_14041C7D0&)(nLocal1 ? ((Maker_1419D0A00*)SaveSystem::Get())->Make(nLocal2, pLocal3) : ((Maker_1419D0A00*)SaveSystem::Get())->Make(nLocal2, g_000000014995E908)));
    void* pLocal5 = nLocal1 ? g_000000014995E8F8 : g_000000014995E900;
    Object_1404D8DF0_1 tLocal6;
    sub_0000000140BCB050(&tLocal6, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal6), pLocal3, !nLocal1 && !sub_0000000140336690() ? (void*)c_str((void*)&(const Temp_140335510&)Temp_140335510()) : (void*)g_0000000145C0ACC3, pLocal5);
    Object_1404D8DF0_3 tLocal7;
    sub_00000001404DC3B0(&tLocal4, *(Object_1404D8DF0_2*)sub_00000001404E2150(&tLocal7, &tLocal6, &tLocal4, &nLocal1, &pLocal3, &pLocal5));
    sub_000000014041C7D0(&tLocal4);
}
