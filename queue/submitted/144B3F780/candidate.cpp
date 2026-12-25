// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144B3F780)(void*, int);
typedef int (*Fn_144B3F780_1)(void*, void*, void*, short);
struct LootFilterString;
struct Object_144ABE670;
struct Object_144B3F780;
struct Object_144B3F780_1;
struct Object_144B3F780_2;
struct Object_144B3F780_3;
struct Object_144B3F780_4;
struct Object_144B3F780_5;
struct Object_144B3F780_6;
struct Object_144B3F780_7;
struct Object_144B3F780_8;
struct Object_144B3F780_9;
struct Object_144B410E0;
struct Object_144B3F780_9
{
    char _unk0x00[0x40];
    Fn_144B3F780_1 p40;                     // 0x40
};
struct Object_144B3F780_8
{
    char _unk0x00[0x10];
};
struct Object_144B3F780_7
{
    char _unk0x00[0x10];
};
struct Object_144B3F780_6
{
    char _unk0x00[0x10];
};
struct Object_144B3F780_5
{
    char _unk0x00[0x10];
};
struct Object_144B3F780_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2();
};
struct Object_144B3F780_3
{
    char _unk0x00[0x10];
};
struct Object_144B3F780_2
{
    char _unk0x00[0x10];
};
struct Object_144B3F780_1
{
    char _unk0x00[0x10];
};
struct Object_144B3F780
{
    char _unk0x00[0x8];
    Fn_144B3F780 p08;                       // 0x08
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
struct Object_144B410E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x1C];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned short nA8;                     // 0xA8
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A2F950(void*, void*);   // 0x0000000144A2F950
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31200(void*, void*, void*);   // 0x0000000144A31200
void* sub_0000000144A31240(void*, void*, void*);   // 0x0000000144A31240
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB940(void*, void*);   // 0x0000000144ACB940
void* sub_0000000144ACCED0(void*, void*, void*);   // 0x0000000144ACCED0
void* sub_0000000144B0D6C0(void*, void*, void*);   // 0x0000000144B0D6C0
void sub_0000000144B410E0(Object_144B410E0*, void*);   // 0x0000000144B410E0
void* sub_0000000144B42ED0(void*, void*);   // 0x0000000144B42ED0
void* sub_0000000144B43180(void*);   // 0x0000000144B43180
void sub_0000000144B438C0(void*);   // 0x0000000144B438C0
void* sub_0000000144B43A10(void*, void*);   // 0x0000000144B43A10
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50
void* sub_0000000144B43BB0(void*);   // 0x0000000144B43BB0
bool sub_0000000144B449E0(void*);   // 0x0000000144B449E0
void sub_0000000144B44B10(void*);   // 0x0000000144B44B10

// 0x0000000144B3F780
int sub_0000000144B3F780(Object_144B410E0* pArg1, void* pArg2, unsigned short nArg3, unsigned int nArg4)
{
    pArg1->p40 = nullptr;
    if (!sub_0000000144B449E0(&pArg1->n60))
        sub_0000000144B44B10(&pArg1->n60);
    if (nArg4 > 0)
    {
        Object_144B3F780** pLocal1 = (Object_144B3F780**)sub_0000000144B43BB0(&pArg1->n10);
        Fn_144B3F780 pLocal2 = (*pLocal1)->p08;
        unsigned int nLocal3 = nArg4;
        void* pLocal4 = pLocal2(pLocal1, nLocal3);
        if (!pLocal4)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
                {
                    void* pLocal5 = sub_0000000144A376D0(nullptr);
                    int nLocal6 = sub_0000000144AC1CC0();
                    Object_144ABE670 tLocal7;
                    sub_0000000144ABE670(&tLocal7, nLocal6, pLocal5, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp", 220);
                    Object_144B3F780_1 tLocal8;
                    void* pLocal9 = sub_0000000144A2F690(&tLocal7, sub_0000000144A30F80(&tLocal8, (void*)"event", (void*)"cannot_find_SSLFilter"));
                    Object_144B3F780_2 tLocal10;
                    void* pLocal11 = sub_0000000144A31240(&tLocal10, (void*)"method", (void*)"Connect");
                    void* pLocal12 = sub_0000000144A2F950(pLocal9, pLocal11);
                    Object_144B3F780_3 tLocal13;
                    void* pLocal14 = sub_0000000144B0D6C0(&tLocal13, (void*)"filterId", &nArg4);
                    sub_0000000144B42ED0(pLocal12, pLocal14);
                    sub_0000000144ABE810(&tLocal7);
                }
            } while (0);
            return 7;
        }
        Object_144B3F780_4* pLocal15 = (Object_144B3F780_4*)sub_0000000144B43BB0(&pArg1->n10);
        int nLocal16 = pLocal15->Slot2();
        if (nLocal16 != 0)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
                {
                    void* pLocal17 = sub_0000000144A376D0(nullptr);
                    int nLocal18 = sub_0000000144AC1CC0();
                    Object_144ABE670 tLocal19;
                    sub_0000000144ABE670(&tLocal19, nLocal18, pLocal17, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\network\\network_connection.cpp", 230);
                    Object_144B3F780_5 tLocal20;
                    void* pLocal21 = sub_0000000144ACB940(&tLocal19, sub_0000000144ACCED0(&tLocal20, (void*)"event", (void*)"check_ssl_requirements_failed"));
                    Object_144B3F780_6 tLocal22;
                    void* pLocal23 = sub_0000000144A31240(&tLocal22, (void*)"method", (void*)"Connect");
                    void* pLocal24 = sub_0000000144A2F950(pLocal21, pLocal23);
                    Object_144B3F780_7 tLocal25;
                    void* pLocal26 = sub_0000000144A31200(&tLocal25, (void*)"error", &nLocal16);
                    sub_0000000144A2F910(pLocal24, pLocal26);
                    sub_0000000144ABE810(&tLocal19);
                }
            } while (0);
            return nLocal16;
        }
        sub_0000000144B410E0(pArg1, pLocal4);
        Object_144B3F780_8 tLocal27;
        sub_0000000144B43A10(&pArg1->n50, sub_0000000144B43180(&tLocal27));
        sub_0000000144B438C0(&tLocal27);
    }
    Object_144B3F780_9** pLocal28 = (Object_144B3F780_9**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B3F780_1 pLocal29 = (*pLocal28)->p40;
    void* pLocal30 = pArg1->p18;
    int nLocal31 = pLocal29(pLocal28, pLocal30, pArg2, nArg3);
    sub_0000000140387B90((LootFilterString*)(&pArg1->n80), pArg2);
    pArg1->nA8 = nArg3;
    pArg1->n20 = 0;
    return nLocal31;
}
