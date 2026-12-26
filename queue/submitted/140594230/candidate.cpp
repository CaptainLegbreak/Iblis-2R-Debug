// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Made_1403837F0;
struct Object_140383FB0;
struct UNIT;
struct Object_140594230;
struct Object_140594230_1;
struct Object_140594230_2;
struct Object_140594230_3;
struct Object_140594230_4;
struct Object_140594230_5;
struct Object_140594230_6;
struct Object_140594230_7;
struct Object_140594230_8;
struct Object_140594230_9;
struct Object_140594230_10;
struct Object_140594230_11;
struct Object_140594230_12;
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
#pragma pack(push, 1)
struct Object_140594230
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x51B];
    E8 nEEB;                            // 0xEEB
    char _unk0xEEC[0x419];
    int n1305;                          // 0x1305
    unsigned char n1309;                // 0x1309
    char _unk0x130A[0x61D];
    E8 n1927;                           // 0x1927
    char _unk0x1928[0x104];
    int n1A2C;                          // 0x1A2C
    int n1A30;                          // 0x1A30
};
#pragma pack(pop)
struct Object_140594230_1
{
    long long n00;                      // 0x00
};
struct Object_140594230_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140594230_3
{
    void* p00;                          // 0x00
};
struct Object_140594230_4
{
    int n00;                            // 0x00
};
struct Object_140594230_5
{
    int n00;                            // 0x00
};
struct Object_140594230_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140594230_7
{
    short n00;                          // 0x00
    char _unk0x02[0x30];
    short n32;                          // 0x32
    char _unk0x34[0x2];
    unsigned short n36;                 // 0x36
};
struct Object_140594230_8
{
    long long _unk0x00[32];
};
struct Object_140594230_9
{
    long long _unk0x00[98];
};
struct Object_140594230_10
{
    long long _unk0x00[32];
};
struct Object_140594230_11
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_140594230_12
{
    long long _unk0x00[32];
};

struct Static_1403857A0
{
    Static_1403857A0();   // 0x00000001403857A0
    ~Static_1403857A0();   // 0x00000001403871D0
    void* _unk0x00[1];
};
struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
struct Static_140345050
{
    Static_140345050();   // 0x0000000140345050
    ~Static_140345050();   // 0x0000000140345710
    void* _unk0x00[1];
};
struct Static_14048CC30
{
    Static_14048CC30();   // 0x000000014048CC30
    ~Static_14048CC30();   // 0x000000014048CCE0
    void* _unk0x00[1];
};
struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
extern unsigned char g_0000000149968119;   // 0x0000000149968119
extern unsigned char g_000000014996811A;   // 0x000000014996811A
extern unsigned char g_000000014996811B;   // 0x000000014996811B
extern int g_000000014996811C;   // 0x000000014996811C
extern char g_0000000149DCE990[];   // 0x0000000149DCE990
extern int g_0000000149DCE9CC;   // 0x0000000149DCE9CC
extern unsigned char g_0000000149DCE9F0;   // 0x0000000149DCE9F0
extern unsigned char g_0000000149DCE9F1;   // 0x0000000149DCE9F1
extern unsigned char g_0000000149DCE9F2;   // 0x0000000149DCE9F2
extern unsigned char g_0000000149DCE9F3;   // 0x0000000149DCE9F3
extern unsigned char g_0000000149DCE9F4;   // 0x0000000149DCE9F4
extern unsigned char g_0000000149DCE9F5;   // 0x0000000149DCE9F5
extern unsigned char g_0000000149DCE9F6;   // 0x0000000149DCE9F6
extern int g_0000000149DCE9F8;   // 0x0000000149DCE9F8
extern unsigned char g_0000000149DCEA28;   // 0x0000000149DCEA28
extern int g_0000000149DCEA2C;   // 0x0000000149DCEA2C
extern int g_0000000149DCEA30;   // 0x0000000149DCEA30
extern int g_0000000149DCEA34;   // 0x0000000149DCEA34
extern void* g_0000000149DCEA78;   // 0x0000000149DCEA78
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140348280(void*);   // 0x0000000140348280
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void sub_000000014036AB20();   // 0x000000014036AB20
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs an object made on the spot is handed on
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void sub_000000014039C920(UNIT*, unsigned char);   // 0x000000014039C920
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
bool sub_0000000140404390();   // 0x0000000140404390
void sub_0000000140482E50();   // 0x0000000140482E50
void* begin(void*);   // 0x000000014048D3C0
void* end(void*);   // 0x000000014048D490
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
int sub_0000000140492260();   // 0x0000000140492260
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void* sub_000000014050A820(void*);   // 0x000000014050A820
unsigned char sub_0000000140595290(int, int);   // 0x0000000140595290
void sub_0000000140595360(unsigned char, void*, void*);   // 0x0000000140595360
unsigned char sub_00000001405953D0(char);   // 0x00000001405953D0
void sub_0000000140595480(void*);   // 0x0000000140595480
void sub_0000000140595560(void*);   // 0x0000000140595560
bool sub_0000000140595670(void*);   // 0x0000000140595670
void* sub_0000000140597F90(void*, void*);   // 0x0000000140597F90
void* sub_0000000140598000(void*, void*);   // 0x0000000140598000
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_000000014103E300();   // 0x000000014103E300
void sub_0000000142AB9600(int);   // 0x0000000142AB9600
void sub_0000000142AB9890();   // 0x0000000142AB9890
void* sub_0000000142AB9CC0(void*, void*, unsigned char);   // 0x0000000142AB9CC0
void sub_0000000142AB9D30();   // 0x0000000142AB9D30
void sub_0000000142AB9FB0();   // 0x0000000142AB9FB0

// 0x0000000140594230
void sub_0000000140594230()
{
    static Static_1403857A0 s_t149DCE9D0;
    static int s_t149DCE9FC = ((Object_140594230*)GetGlobalInitParams())->n1305 * 1000;
    static Static_1403981F0 s_t149DCEA08;
    static Static_1403981F0 s_t149DCEA18;
    void* pLocal1 = &((Object_140594230*)GetGlobalInitParams())->n1309;
    static Static_140345050 s_t149DCEA38;
    static Static_14048CC30 s_t149DCEA58;
    if (!g_0000000149DCE9F0)
    {
        sub_000000014103E300();
        g_0000000149DCE9F0 = 1;
    }
    if (sub_0000000140404390())
    {
        void* pLocal2;
        *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal2))->n00;
        return;
    }
    void* pLocal3;
    void* pLocal4;
    sub_000000014037A720(&pLocal3, sub_00000001403981F0(&pLocal4), &s_t149DCEA08);
    if (g_0000000149DCE9F1)
    {
        if (g_0000000149DCE9F4)
        {
            void* pLocal6;
            unsigned char nLocal5 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal6, &pLocal3)) >= 0x7D0 ? true : false;
            if (nLocal5)
            {
                void* pLocal7;
                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal7))->n00;
                g_0000000149DCE9F4 = 0;
            }
            return;
        }
        if (!g_000000014996811B)
        {
            unsigned char nLocal8;
            sub_000000014036A8A0(Object_140383FB0((void*)"killmonster", Allocator_143E5C680(&nLocal8)));
            --g_0000000149DCEA2C;
            if (g_0000000149DCEA2C <= 0)
            {
                g_000000014996811B = 1;
                ++g_0000000149DCE9CC;
            }
            else
            {
                g_0000000149DCE9F4 = 1;
                void* pLocal9;
                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal9))->n00;
            }
            return;
        }
        if (g_0000000149DCE9F2)
        {
            if (!g_000000014996811A)
            {
                void* pLocal10 = sub_000000014039CEC0(sub_0000000140367E00());
                int nLocal11 = UnitGetGameY((UNIT*)pLocal10);
                int nLocal12 = UnitGetGameX((UNIT*)pLocal10) + 5;
                unsigned char nLocal13 = sub_000000014036B020();
                void* pLocal14 = UnitFindNearestXY(nLocal13, pLocal10, nLocal12, nLocal11, 4, (void*)sub_0000000140595360);
                sub_000000014048D5D0(&s_t149DCEA58, &pLocal14);
                int nLocal15 = UnitGetGameY((UNIT*)pLocal10) + 2;
                int nLocal16 = UnitGetGameX((UNIT*)pLocal10);
                int nLocal17 = sub_0000000140381860(Made_1403837F0(1));
                UNITMODE_DoUnitAction(nLocal17, pLocal10, nLocal16, nLocal15);
                g_000000014996811A = 1;
                void* pLocal18;
                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal18))->n00;
                g_0000000149DCE9F4 = 1;
                return;
            }
            if (!g_0000000149968119)
            {
                sub_00000001405953D0((char)((Object_140594230_2*)((Object_1403880B0*)(&s_t149DCEA38))->sub_00000001403880B0((long long)g_0000000149DCEA34))->n00);
                ++g_0000000149DCEA34;
                if ((void*)(long long)g_0000000149DCEA34 >= sub_0000000140348280(&s_t149DCEA38))
                {
                    g_0000000149968119 = 1;
                }
                g_000000014996811A = 0;
                void* pLocal19;
                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal19))->n00;
                g_0000000149DCE9F4 = 1;
                return;
            }
            void* pLocal20 = sub_000000014039CEC0(sub_0000000140367E00());
            if (pLocal20)
            {
                if (!g_0000000149DCE9F5 && g_0000000149DCEA28)
                {
                    unsigned char nLocal21;
                    sub_000000014036A8A0(Object_140383FB0((void*)"allskills 5", Allocator_143E5C680(&nLocal21)));
                    STATLIST_SetUnitStat(pLocal20, 9, sub_0000000140916110((UNIT*)pLocal20) * 10, 0);
                    STATLIST_SetUnitStat(pLocal20, 8, sub_0000000140916110((UNIT*)pLocal20), 0);
                    sub_00000001407567D0(64, 0);
                    void* pLocal22;
                    *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal22))->n00;
                    g_0000000149DCE9F5 = 1;
                    g_0000000149DCE9F4 = 1;
                    return;
                }
                else
                {
                    if (!g_0000000149DCE9F6 && g_0000000149DCEA28)
                    {
                        if (g_0000000149DCEA30 < g_0000000149DCEA34)
                        {
                            void* pLocal23 = ((Object_140594230_3*)sub_0000000140598000(&s_t149DCEA58, (void*)(long long)g_0000000149DCEA30))->p00;
                            int nLocal24 = UnitGetClassEx((UNIT*)pLocal23, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessMonsterPerfTest.cpp", 303);
                            switch (g_0000000149DCE9F8)
                            {
                            case 0:
                                g_0000000149DCEA78 = sub_000000014039CEC0(sub_0000000140367E00());
                                sub_000000014039C920((UNIT*)pLocal23, 0);
                                void* pLocal25;
                                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal25))->n00;
                                g_0000000149DCE9F4 = 1;
                                g_0000000149DCE9F8 = 1;
                                break;
                            case 1:
                            {
                                int nLocal26 = nLocal24;
                                sub_00000001409D4EB0((UNIT*)pLocal23, ((Object_140594230_4*)sub_0000000140597F90(g_0000000149DCE990, &nLocal26))->n00, 1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessMonsterPerfTest.cpp", 317);
                                STATLIST_SetUnitStat(pLocal23, 9, sub_0000000140916110((UNIT*)g_0000000149DCEA78), 0);
                                STATLIST_SetUnitStat(pLocal23, 8, sub_0000000140916110((UNIT*)pLocal23), 0);
                                int nLocal27 = nLocal24;
                                sub_00000001409D53C0((UNIT*)pLocal23, ((Object_140594230_4*)sub_0000000140597F90(g_0000000149DCE990, &nLocal27))->n00, -1);
                                    void* pLocal28;
                                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal28))->n00;
                                g_0000000149DCE9F4 = 1;
                                g_0000000149DCE9F8 = 2;
                                break;
                            }
                            case 2:
                                sub_000000014039C920((UNIT*)g_0000000149DCEA78, 0);
                                ++g_0000000149DCEA30;
                                void* pLocal29;
                                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal29))->n00;
                                g_0000000149DCE9F4 = 1;
                                g_0000000149DCE9F8 = 0;
                            }
                        }
                        else
                        {
                            g_0000000149DCE9F6 = 1;
                        }
                        return;
                    }
                    else
                    {
                        if (!g_0000000149DCE9F3)
                        {
                            unsigned char nLocal30;
                            sub_000000014036A8A0(Object_140383FB0((void*)"itemgroundclear", Allocator_143E5C680(&nLocal30)));
                            unsigned char nLocal31;
                            sub_000000014036A8A0(Object_140383FB0((void*)"corpseclear", Allocator_143E5C680(&nLocal31)));
                            int nLocal32 = g_000000014996811C;
                            int nLocal33 = ((Object_140594230_5*)((Class_140597370*)(&s_t149DCE9D0))->operator[]((void*)(long long)g_0000000149DCE9CC))->n00;
                            g_0000000149DCE9F3 = sub_0000000140595290(nLocal33, nLocal32);
                            g_0000000149DCEA2C = g_000000014996811C;
                            void* pLocal34;
                            *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal34))->n00;
                            g_0000000149DCE9F4 = 1;
                            return;
                        }
                        else
                        {
                            if (!sub_0000000140391EC0((UNIT*)pLocal20) && g_0000000149DCEA28)
                            {
                                void* pLocal36;
                                void* pLocal35;
                                sub_000000014037A720(&pLocal35, sub_00000001403981F0(&pLocal36), &s_t149DCEA18);
                                void* pLocal38;
                                unsigned char nLocal37 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal38, &pLocal35)) >= 100 ? true : false;
                                if (nLocal37)
                                {
                                    sub_0000000140595670(pLocal20);
                                    if (g_0000000149DCEA34 > 0)
                                    {
                                        void* pLocal39 = &s_t149DCEA58;
                                        Object_140594230_6* pLocal40 = (Object_140594230_6*)begin(pLocal39);
                                        void* pLocal41 = end(pLocal39);
                                        for (; pLocal40 != pLocal41; pLocal40 = (Object_140594230_6*)(&pLocal40->n08))
                                        {
                                            void* pLocal42 = pLocal40->p00;
                                            sub_0000000140595670(pLocal42);
                                        }
                                    }
                                    void* pLocal43;
                                    *(long long*)&s_t149DCEA18 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal43))->n00;
                                }
                            }
                            sub_0000000142AB9D30();
                        }
                    }
                }
            }
        }
        void* pLocal45;
        unsigned char nLocal44 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal45, &pLocal3)) >= (long long)(g_0000000149DCE9F2 ? s_t149DCE9FC : 0x7D0) ? true : false;
        if (nLocal44)
        {
            if (g_0000000149DCE9F2)
            {
                sub_0000000142AB9FB0();
                g_0000000149DCE9F2 = 0;
                g_0000000149DCE9F3 = 0;
                g_000000014996811B = 0;
                void* pLocal46;
                *(long long*)&s_t149DCEA08 = ((Object_140594230_1*)sub_00000001403981F0(&pLocal46))->n00;
                return;
            }
            if ((void*)(long long)g_0000000149DCE9CC < sub_000000014050A820(&s_t149DCE9D0))
            {
                if (!bcIsStrNullOrEmpty((char*)pLocal1))
                {
                    sub_0000000142AB9CC0(pLocal1, (void*)"Unknown", ((Object_140594230*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                else
                {
                    int nLocal47 = ((Object_140594230_5*)((Class_140597370*)(&s_t149DCE9D0))->operator[]((void*)(long long)g_0000000149DCE9CC))->n00;
                    unsigned char nLocal48 = ((Object_140594230*)GetGlobalInitParams())->n9CF;
                    Object_140594230_7* pLocal49 = (Object_140594230_7*)sub_00000001403A85A0(nLocal48, nLocal47);
                    int nLocal50 = pLocal49->n32;
                    unsigned char nLocal51 = ((Object_140594230*)GetGlobalInitParams())->n9CF;
                    Object_140594230_11* pLocal52 = (Object_140594230_11*)sub_00000001403A85A0(nLocal51, nLocal50);
                    Object_140594230_8 tLocal53;
                    sub_00000001403BE0C0(&tLocal53, sub_0000000140F44550(pLocal49->n36));
                    char aLocal54[780];
                    sub_0000000140340B00(aLocal54, (void*)"Monster_%s", &tLocal53);
                    char aLocal56[780] = "Unknown";
                    if (pLocal52)
                    {
                        Object_140594230_10 tLocal55;
                        sub_00000001403BE0C0(&tLocal55, sub_0000000140F44550(pLocal52->n36));
                        sub_0000000140340B00(aLocal56, (void*)"%s_%i", &tLocal55, pLocal49->n00);
                    }
                    sub_0000000142AB9CC0(aLocal54, aLocal56, ((Object_140594230*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                g_0000000149DCE9F1 = 1;
                g_0000000149DCE9F2 = 1;
            }
            else
            {
                void* pLocal57;
                void* pLocal58;
                sub_000000014037A720(&pLocal57, sub_00000001403981F0(&pLocal58), &s_t149DCEA08);
                void* pLocal60;
                unsigned char nLocal59 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal60, &pLocal57)) >= 0xBB8 ? true : false;
                if (nLocal59)
                {
                    sub_0000000142AB9890();
                    sub_0000000140482E50();
                }
            }
        }
        return;
    }
    void* pLocal62;
    unsigned char nLocal61 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal62, &pLocal3)) >= 0x7D0 ? true : false;
    if (nLocal61)
    {
        g_000000014996811C = ((Object_140594230*)GetGlobalInitParams())->n1A2C;
        g_0000000149DCEA28 = ((Object_140594230*)GetGlobalInitParams())->n1927 != E8() ? true : false;
        int nLocal63 = ((Object_140594230*)GetGlobalInitParams())->n1A30;
        Object_140594230_12 tLocal64;
        sub_0000000140381040(*(char(*)[0x100])&tLocal64, "goto %i", nLocal63);
        sub_0000000140595480(&s_t149DCEA38);
        sub_0000000140595560(&s_t149DCE9D0);
        if (sub_0000000140348280(&s_t149DCEA38) > (void*)0)
        {
            g_0000000149968119 = 0;
        }
        g_0000000149DCE9F1 = 1;
        unsigned char nLocal65;
        sub_000000014036A8A0(Object_140383FB0((void*)"player s", Allocator_143E5C680(&nLocal65)));
        unsigned char nLocal66;
        sub_000000014036A8A0(Object_140383FB0((void*)"invincible 1", Allocator_143E5C680(&nLocal66)));
        unsigned char nLocal67;
        sub_000000014036A8A0(Object_140383FB0((void*)"monfreeze 0", Allocator_143E5C680(&nLocal67)));
        unsigned char nLocal68;
        sub_000000014036A8A0(Object_140383FB0((void*)"mongod 1", Allocator_143E5C680(&nLocal68)));
        unsigned char nLocal69;
        sub_000000014036A8A0(Object_140383FB0((void*)"god 1", Allocator_143E5C680(&nLocal69)));
        unsigned char nLocal70;
        sub_000000014036A8A0(Object_140383FB0(&tLocal64, Allocator_143E5C680(&nLocal70)));
        sub_0000000140492260();
        g_0000000149DCE9F4 = 1;
        sub_000000014036AB20();
        sub_0000000142AB9600(2);
    }
}
