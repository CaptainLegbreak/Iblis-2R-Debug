// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2DataTablesStrc;
struct D2ItemsTable;
struct ImVec2;
struct Object_14038C1A0;
struct Object_1403BE870;
struct Object_1403D4670;
struct Object_14065F5E0;
struct Object_1406717E0;
struct Object_140677F20;
struct Object_140B1B6F0;
struct Registry_1409A3300;
struct Object_140660D60;
struct Object_140660D60_1;
struct Object_140660D60_2;
struct Object_140660D60_3;
struct Object_140660D60_4;
struct Object_140660D60_5;
struct Object_140660D60_6;
struct Object_140660D60_7;
struct Object_140660D60_8;
struct Object_140660D60_9;
struct Object_140660D60_10;
struct Object_140660D60_11;
struct Object_140660D60_12;
struct Object_140660D60_13;
struct Object_140660D60_14;
struct Object_140660D60_15;
struct Object_140660D60_16;
struct Object_140660D60_17;
struct Object_140660D60_18;
struct Member_1403353E0
{
    Member_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    void* _unk0x00[5];
};
struct Object_1403BE870
{
    Object_1403BE870(void*);   // 0x00000001403BE870
    Object_1403BE870(const Object_1403BE870&);
    void* _unk0x00[35];
};
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_140660D60
{
    char _unk0x00[0x80];
    char n80;                           // 0x80
    char n81;                           // 0x81
    char n82;                           // 0x82
    char _unk0x83[0x79];
    unsigned short nFC;                 // 0xFC
};
struct Object_140660D60_1
{
    long long _unk0x00[5];
};
struct Object_140660D60_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140660D60_3
{
    long long _unk0x00[5];
};
struct Object_140660D60_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140660D60_5
{
    long long _unk0x00[5];
};
struct Object_140660D60_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
};
struct Object_140660D60_7
{
    long long _unk0x00[5];
};
struct Object_140660D60_8
{
    long long _unk0x00[5];
};
struct Object_140660D60_9
{
    long long _unk0x00[5];
};
struct Object_140660D60_10
{
    long long _unk0x00[5];
};
struct Object_140660D60_11
{
    long long _unk0x00[5];
};
struct Object_140660D60_12
{
    char _unk0x00[0x220];
    void* p220;                         // 0x220
};
struct Object_140660D60_13
{
    long long _unk0x00[5];
};
struct Object_140660D60_14
{
    long long _unk0x00[5];
};
struct Object_140660D60_15
{
    long long _unk0x00[5];
};
struct Object_140660D60_16
{
    long long _unk0x00[5];
};
struct Object_140660D60_17
{
    long long _unk0x00[5];
};
struct Object_140660D60_18
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

struct Elem_149E89510
{
    ~Elem_149E89510();   // 0x0000000140679C70
    Member_1403353E0 m00;
    unsigned char m28;
};
struct Static_140677F20
{
    Static_140677F20() noexcept;   // 0x0000000140677F20
    ~Static_140677F20();   // 0x0000000140679C40
    void* _unk0x00[1];
};
extern char g_0000000145C66613[];   // 0x0000000145C66613
extern char g_0000000149972BC8[];   // 0x0000000149972BC8
extern char g_0000000149972BF0[];   // 0x0000000149972BF0
extern void* g_0000000149972C50[];   // 0x0000000149972C50
extern float g_0000000149972D1C;   // 0x0000000149972D1C
extern int g_0000000149E896B4;   // 0x0000000149E896B4
extern int g_0000000149E896B8;   // 0x0000000149E896B8
extern Object_14065F5E0* g_0000000149E896C0;   // 0x0000000149E896C0
extern int g_0000000149E896C8;   // 0x0000000149E896C8
extern int g_0000000149E896CC;   // 0x0000000149E896CC
extern int g_0000000149E896D0;   // 0x0000000149E896D0
extern int g_0000000149E896D4;   // 0x0000000149E896D4
extern Object_140B1B6F0* g_0000000149E896D8;   // 0x0000000149E896D8
extern void* g_0000000149E896E0;   // 0x0000000149E896E0
extern void* g_0000000149E896E8;   // 0x0000000149E896E8
extern void* g_0000000149E896F0;   // 0x0000000149E896F0
extern char g_0000000149E896F8[];   // 0x0000000149E896F8
extern char g_0000000149E89720;   // 0x0000000149E89720
extern int g_0000000149E89728;   // 0x0000000149E89728
extern int g_0000000149E8972C;   // 0x0000000149E8972C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014036A8A0(Object_1403BE870);   // 0x000000014036A8A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void* sub_000000014065F740(unsigned char, int, int);   // 0x000000014065F740
void* sub_00000001406717E0(void**, Object_1406717E0*, Object_1406717E0*, void*);   // 0x00000001406717E0
int sub_00000001406728D0(void*);   // 0x00000001406728D0
int sub_00000001406728E0(void*);   // 0x00000001406728E0
int sub_00000001406728F0(void*);   // 0x00000001406728F0
void sub_0000000140673730(void*, void*);   // 0x0000000140673730
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int FOG_GetStringFromLinkIndex(void*, int, void*);   // 0x00000001419D8E10
void sub_000000014294DFB0();   // 0x000000014294DFB0
float TextUnformatted(void*, void*);   // 0x000000014294E2A0
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float EndCombo();   // 0x0000000142951060
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
namespace ImGui { bool Selectable(char const*, bool, int, ImVec2 const&); }   // 0x0000000142959ED0
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
void sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142996380(float);   // 0x0000000142996380
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142999430();   // 0x0000000142999430
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000140660D60
void sub_0000000140660D60(unsigned char nArg1)
{
    unsigned char nLocal6;
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal7;
    unsigned char nLocal1;
    unsigned char nLocal5;
    unsigned char nLocal2;
    static Elem_149E89510 s_t149E89510[7] = { { Member_1403353E0((void const*)"Normal", (unsigned long long)Allocator_143E5C680(&nLocal1)), 110 }, { Member_1403353E0((void const*)"Magic", (unsigned long long)Allocator_143E5C680(&nLocal2)), 109 }, { Member_1403353E0((void const*)"Rare", (unsigned long long)Allocator_143E5C680(&nLocal3)), 114 }, { Member_1403353E0((void const*)"Set", (unsigned long long)Allocator_143E5C680(&nLocal4)), 115 }, { Member_1403353E0((void const*)"Unique", (unsigned long long)Allocator_143E5C680(&nLocal5)), 117 }, { Member_1403353E0((void const*)"Low Quality", (unsigned long long)Allocator_143E5C680(&nLocal6)), 108 }, { Member_1403353E0((void const*)"High Quality", (unsigned long long)Allocator_143E5C680(&nLocal7)), 104 } };
    static Static_140677F20 s_t149E896B0;
    sub_0000000142996380(g_0000000149972D1C);
    if (sub_0000000142950570((void*)"Item Color List", (void*)((long long*)g_0000000149972BC8)[*(int*)&s_t149E896B0], 0))
    {
        int nLocal8 = 0;
        for (; nLocal8 < sub_00000001406728D0(g_0000000149972BC8); ++nLocal8)
        {
            unsigned char nLocal9 = *(int*)&s_t149E896B0 == nLocal8 ? true : false;
            void* pLocal11;
            void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f);
            void* pLocal12 = (void*)((long long*)g_0000000149972BC8)[nLocal8];
            if (ImGui::Selectable((char const*)pLocal12, *(bool*)&nLocal9, 0, *(ImVec2 const*)pLocal10))
            {
                *(int*)&s_t149E896B0 = nLocal8;
                g_0000000149E896B4 = 0;
                g_0000000149E896B8 = 0;
            }
            if (nLocal9)
            {
                sub_0000000142999430();
            }
        }
        EndCombo();
    }
    if (!*(int*)&s_t149E896B0 || *(int*)&s_t149E896B0 == 1)
    {
        if (sub_0000000142950570((void*)"Color Class", (void*)((long long*)g_0000000149972BF0)[g_0000000149E896B4], 0))
        {
            int nLocal13 = 0;
            for (; nLocal13 < sub_00000001406728E0(g_0000000149972BF0); ++nLocal13)
            {
                unsigned char nLocal14 = g_0000000149E896B4 == nLocal13 ? true : false;
                void* pLocal16;
                void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f);
                void* pLocal17 = (void*)((long long*)g_0000000149972BF0)[nLocal13];
                if (ImGui::Selectable((char const*)pLocal17, *(bool*)&nLocal14, 0, *(ImVec2 const*)pLocal15))
                {
                    g_0000000149E896B4 = nLocal13;
                }
                if (nLocal14)
                {
                    sub_0000000142999430();
                }
            }
            EndCombo();
        }
        if (sub_0000000142950570((void*)"Color Type", (void*)((long long*)g_0000000149972C50)[g_0000000149E896B8], 0))
        {
            int nLocal18 = 0;
            for (; nLocal18 < sub_00000001406728F0(g_0000000149972C50); ++nLocal18)
            {
                unsigned char nLocal19 = g_0000000149E896B8 == nLocal18 ? true : false;
                void* pLocal21;
                void* pLocal20 = sub_00000001403D4670((Object_1403D4670*)(&pLocal21), 0.0f, 0.0f);
                void* pLocal22 = (void*)((long long*)g_0000000149972C50)[nLocal18];
                if (ImGui::Selectable((char const*)pLocal22, *(bool*)&nLocal19, 0, *(ImVec2 const*)pLocal20))
                {
                    g_0000000149E896B8 = nLocal18;
                }
                if (nLocal19)
                {
                    sub_0000000142999430();
                }
            }
            EndCombo();
        }
    }
    sub_000000014294DFB0();
    char aLocal23[32];
    if (g_0000000149E896C0)
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal23, sub_0000000140F44550(((Object_140660D60*)g_0000000149E896C0)->nFC));
    }
    else
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal23, (void*)"_____");
    }
    char aLocal24[32];
    if (g_0000000149E896D8)
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal24, sub_000000014065F740(nArg1, g_0000000149E89728, g_0000000149E8972C));
    }
    else
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal24, g_0000000145C66613);
    }
    if (g_0000000149E896E0)
    {
        Object_140660D60_1 tLocal25;
        TextUnformatted(c_str(sub_000000014376CC50(&tLocal25, (void*)"Spawn %s \"%s\"", aLocal23, &((Object_140660D60_2*)g_0000000149E896E0)->n02)), 0);
        FreeBuffer(*(Buffer*)(&tLocal25));
    }
    else
    {
        if (g_0000000149E896E8)
        {
            Object_140660D60_3 tLocal26;
            TextUnformatted(c_str(sub_000000014376CC50(&tLocal26, (void*)"Spawn %s \"%s\"", aLocal23, &((Object_140660D60_4*)g_0000000149E896E8)->n02)), 0);
            FreeBuffer(*(Buffer*)(&tLocal26));
        }
        else
        {
            if (g_0000000149E896F0)
            {
                Object_140660D60_5 tLocal27;
                TextUnformatted(c_str(sub_000000014376CC50(&tLocal27, (void*)"Spawn a %s and socketed %s", &((Object_140660D60_6*)g_0000000149E896F0)->n00, aLocal23)), 0);
                FreeBuffer(*(Buffer*)(&tLocal27));
            }
            else
            {
                if (!g_0000000149E8972C)
                {
                    Object_140660D60_7 tLocal28;
                    TextUnformatted(c_str(sub_000000014376CC50(&tLocal28, (void*)"Spawn a %s %s %s", c_str(g_0000000149E896F8), aLocal24, aLocal23)), 0);
                    FreeBuffer(*(Buffer*)(&tLocal28));
                }
                else
                {
                    if (g_0000000149E8972C == 1)
                    {
                        Object_140660D60_8 tLocal29;
                        TextUnformatted(c_str(sub_000000014376CC50(&tLocal29, (void*)"Spawn a %s %s %s", c_str(g_0000000149E896F8), aLocal23, aLocal24)), 0);
                        FreeBuffer(*(Buffer*)(&tLocal29));
                    }
                }
            }
        }
    }
    void* pLocal30;
    if (Button((void*)"Spawn", sub_00000001403D4670((Object_1403D4670*)(&pLocal30), 0.0f, 0.0f)) && g_0000000149E896C0)
    {
        if (g_0000000149E896E0)
        {
            Object_140660D60_9 tLocal31;
            sub_000000014376CC50(&tLocal31, (void*)"uniques %i,%i", g_0000000149E896D0, g_0000000149E896D0 + 1);
            sub_000000014036A8A0(Object_1403BE870(&tLocal31));
            FreeBuffer(*(Buffer*)(&tLocal31));
        }
        else
        {
            if (g_0000000149E896E8)
            {
                Object_140660D60_10 tLocal32;
                sub_000000014376CC50(&tLocal32, (void*)"sets %i,%i", g_0000000149E896D4, g_0000000149E896D4 + 1);
                sub_000000014036A8A0(Object_1403BE870(&tLocal32));
                FreeBuffer(*(Buffer*)(&tLocal32));
            }
            else
            {
                unsigned char aLocal34[5];
                if (g_0000000149E896F0)
                {
                    unsigned char nLocal33;
                    sub_000000014036A8A0(Object_140383FB0((void*)"sockets 1", Allocator_143E5C680(&nLocal33)));
                    if (g_0000000149E896C0)
                    {
                        aLocal34[0] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n80 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n80 : 0);
                        aLocal34[1] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n81 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n81 : 0);
                        aLocal34[2] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n82 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n82 : 0);
                        aLocal34[3] = 0;
                        Object_140660D60_11 tLocal35;
                        sub_000000014376CC50(&tLocal35, (void*)"spawn %s,typ='n'", aLocal34);
                        sub_000000014036A8A0(Object_1403BE870(&tLocal35));
                        FreeBuffer(*(Buffer*)(&tLocal35));
                    }
                    unsigned char nLocal36;
                    sub_000000014036A8A0(Object_140383FB0((void*)"sockets 0", Allocator_143E5C680(&nLocal36)));
                    Object_140660D60_12* pLocal37 = (Object_140660D60_12*)DataTablesGetInstance(nArg1);
                    FOG_GetStringFromLinkIndex(pLocal37->p220, ((Object_140660D60_6*)g_0000000149E896F0)->n28, aLocal34);
                    Object_140660D60_13 tLocal38;
                    sub_000000014376CC50(&tLocal38, (void*)"spawn %s", aLocal34);
                    sub_000000014036A8A0(Object_1403BE870(&tLocal38));
                    FreeBuffer(*(Buffer*)(&tLocal38));
                }
                else
                {
                    aLocal34[0] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n80 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n80 : 0);
                    aLocal34[1] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n81 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n81 : 0);
                    aLocal34[2] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n82 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n82 : 0);
                    aLocal34[3] = 0;
                    Object_140660D60_14 tLocal39;
                    sub_000000014376CC50(&tLocal39, (void*)"spawn %s,typ=%c", aLocal34, g_0000000149E89720);
                    if (g_0000000149E896C8 != -1 || g_0000000149E896CC != -1)
                    {
                        Object_140660D60_15 tLocal40;
                        sub_000000014038C1A0(&tLocal39, (Object_14038C1A0*)sub_000000014376CC50(&tLocal40, (void*)",%s=%d", g_0000000149E896C8 != -1 ? (void*)"pre" : (void*)"suf", g_0000000149E896C8 != -1 ? g_0000000149E896C8 : g_0000000149E896CC));
                        FreeBuffer(*(Buffer*)(&tLocal40));
                        Object_140660D60_16 tLocal41;
                        sub_000000014038C1A0(&tLocal39, (Object_14038C1A0*)sub_000000014376CC50(&tLocal41, (void*)",%s=-1", g_0000000149E896C8 == -1 ? (void*)"pre" : (void*)"suf"));
                        FreeBuffer(*(Buffer*)(&tLocal41));
                    }
                    sub_000000014036A8A0(Object_1403BE870(&tLocal39));
                    FreeBuffer(*(Buffer*)(&tLocal39));
                }
            }
        }
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal42;
    if (Button((void*)"Base Item Spawn", sub_00000001403D4670((Object_1403D4670*)(&pLocal42), 0.0f, 0.0f)) && g_0000000149E896C0)
    {
        unsigned char aLocal43[4];
        aLocal43[0] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n80 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n80 : 0);
        aLocal43[1] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n81 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n81 : 0);
        aLocal43[2] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n82 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n82 : 0);
        aLocal43[3] = 0;
        Object_140660D60_17 tLocal44;
        sub_000000014376CC50(&tLocal44, (void*)"spawn %s,typ=%c", aLocal43, 110);
        sub_000000014036A8A0(Object_1403BE870(&tLocal44));
        FreeBuffer(*(Buffer*)(&tLocal44));
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal45;
    if (Button((void*)"Identify Items", sub_00000001403D4670((Object_1403D4670*)(&pLocal45), 0.0f, 0.0f)))
    {
        unsigned char nLocal46;
        sub_000000014036A8A0(Object_140383FB0((void*)"idall", Allocator_143E5C680(&nLocal46)));
    }
    sub_000000014294DFB0();
    void* pLocal47;
    sub_0000000140673730(&pLocal47, &nArg1);
    if (sub_0000000142959C00_CollapsingHeader("Weapons", 0))
    {
        sub_00000001429968F0(16.0f);
        void* pLocal48;
        sub_00000001429946F0((void*)"Weapon Scroll", sub_00000001403D4670((Object_1403D4670*)(&pLocal48), 0.0f, 0.0f), 0, 0);
        void* pLocal49 = pLocal47;
        void* pLocal50 = pLocal49;
        void* pLocal51 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p20;
        void* pLocal52 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p18;
        void* pLocal53;
        sub_00000001406717E0(&pLocal53, (Object_1406717E0*)pLocal52, (Object_1406717E0*)pLocal51, pLocal50);
        sub_00000001429947C0();
        sub_00000001429969A0(16.0f);
    }
    if (sub_0000000142959C00_CollapsingHeader("Armor", 0))
    {
        sub_00000001429968F0(16.0f);
        void* pLocal54;
        sub_00000001429946F0((void*)"Armor Scroll", sub_00000001403D4670((Object_1403D4670*)(&pLocal54), 0.0f, 0.0f), 0, 0);
        void* pLocal55 = pLocal47;
        void* pLocal56 = pLocal55;
        void* pLocal57 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p28;
        void* pLocal58 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p20;
        void* pLocal59;
        sub_00000001406717E0(&pLocal59, (Object_1406717E0*)pLocal58, (Object_1406717E0*)pLocal57, pLocal56);
        sub_00000001429947C0();
        sub_00000001429969A0(16.0f);
    }
}
