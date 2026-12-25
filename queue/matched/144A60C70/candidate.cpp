// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A60C70;
struct Object_144A60C70_1;
struct Object_144A60C70_2;
struct Object_144A60C70_3;
struct Object_144A60C70_4;
struct Object_144A60C70_5;
struct Object_144A60C70_6;
struct Object_144A612C0;
struct Object_144A61420;
struct Object_144ABE670;
struct Object_144A60C70_6
{
    char _unk0x00[0x18];
};
struct Object_144A60C70_5
{
    char _unk0x00[0x10];
};
struct Object_144A60C70_4
{
    char _unk0x00[0x10];
};
struct Object_144A60C70_3
{
    char _unk0x00[0x10];
};
struct Object_144A60C70_2
{
    char _unk0x00[0x10];
};
struct Object_144A60C70_1
{
    char _unk0x00[0x10];
};
struct Object_144A60C70
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
struct Object_144A61420
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned short n40;                     // 0x40
    char _unk0x42[0x36];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
int sub_0000000144A28E80(int);   // 0x0000000144A28E80
void sub_0000000144A292F0(int, int, void*, unsigned short, int);   // 0x0000000144A292F0
void sub_0000000144A29F10(int, void*);   // 0x0000000144A29F10
void* sub_0000000144A2F590(void*, void*);   // 0x0000000144A2F590
void* sub_0000000144A2F950(void*, void*);   // 0x0000000144A2F950
void* sub_0000000144A30E80(void*, void*, void*);   // 0x0000000144A30E80
void* sub_0000000144A31240(void*, void*, void*);   // 0x0000000144A31240
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144A39F40(void*);   // 0x0000000144A39F40
int sub_0000000144A612C0(Object_144A612C0*);   // 0x0000000144A612C0
void sub_0000000144A61420(Object_144A61420*);   // 0x0000000144A61420
void* sub_0000000144A63DF0(void*, void*);   // 0x0000000144A63DF0
void* sub_0000000144A63E70(void*, void*);   // 0x0000000144A63E70
void* sub_0000000144A63F70(void*, void*);   // 0x0000000144A63F70
void* sub_0000000144A63FB0(void*, void*);   // 0x0000000144A63FB0
void* sub_0000000144A64D80(void*, void*, void*);   // 0x0000000144A64D80
void* sub_0000000144A64E00(void*, void*, void*);   // 0x0000000144A64E00
void* sub_0000000144A64F00(void*, void*, void*);   // 0x0000000144A64F00
void* sub_0000000144A64F40(void*, void*, void*);   // 0x0000000144A64F40
void* sub_0000000144A69680(void*);   // 0x0000000144A69680
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0

// 0x0000000144A60C70
bool sub_0000000144A60C70(Object_144A61420* pArg1, void* pArg2, unsigned short nArg3, int nArg4, int nArg5)
{
    if (pArg1->n10 != -1 && pArg1->n10 != 3)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(nullptr);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 98);
                Object_144A60C70 tLocal4;
                void* pLocal5 = sub_0000000144A63E70(&tLocal3, sub_0000000144A64E00(&tLocal4, (void*)"event", (void*)"Not in a status to connect, ignoring connection attempt."));
                Object_144A60C70_1 tLocal6;
                void* pLocal7 = sub_0000000144A31240(&tLocal6, (void*)"method", (void*)"Connect");
                void* pLocal8 = sub_0000000144A2F950(pLocal5, pLocal7);
                Object_144A60C70_2 tLocal9;
                void* pLocal10 = sub_0000000144A64F00(&tLocal9, (void*)"address", pArg2);
                void* pLocal11 = sub_0000000144A63F70(pLocal8, pLocal10);
                Object_144A60C70_3 tLocal12;
                void* pLocal13 = sub_0000000144A30E80(&tLocal12, (void*)"port", &nArg3);
                void* pLocal14 = sub_0000000144A2F590(pLocal11, pLocal13);
                Object_144A60C70_4 tLocal15;
                void* pLocal16 = sub_0000000144A64F40(&tLocal15, (void*)"network_status", &pArg1->n10);
                sub_0000000144A63FB0(pLocal14, pLocal16);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return false;
    }
    sub_0000000144A61420(pArg1);
    if (nArg4 == 1)
        pArg1->n0C = sub_0000000144A39F40(pArg2);
    pArg1->n08 = sub_0000000144A28E80(nArg5);
    if (pArg1->n08 == 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal17 = sub_0000000144A376D0(nullptr);
                int nLocal18 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal19;
                sub_0000000144ABE670(&tLocal19, nLocal18, pLocal17, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\connection_handler.cpp", 114);
                Object_144A60C70_5 tLocal20;
                void* pLocal21 = sub_0000000144A63DF0(&tLocal19, sub_0000000144A64D80(&tLocal20, (void*)"event", (void*)"Failed to create connection id"));
                Object_144A60C70_6 tLocal22;
                void* pLocal23 = sub_0000000144A31240(&tLocal22, (void*)"method", (void*)"Connect");
                sub_0000000144A2F950(pLocal21, pLocal23);
                sub_0000000144ABE810(&tLocal19);
            }
        } while (0);
        return false;
    }
    void* pLocal24 = sub_0000000144A69680(&pArg1->n78);
    int nLocal25 = pArg1->n08;
    sub_0000000144A29F10(nLocal25, pLocal24);
    int* pLocal26 = &pArg1->n08;
    int* pLocal27 = &pArg1->n0C;
    if (sub_000000014481AE30(&pArg1->n88))
    {
        void* pLocal28 = &pArg1->n88;
        sub_0000000140C8D7C0(pLocal28, pArg1->n08);
    }
    pArg1->n10 = 0;
    Erase(&pArg1->n18, pArg2);
    pArg1->n40 = nArg3;
    int nLocal29 = *pLocal27;
    unsigned short nLocal30 = nArg3;
    void* pLocal31 = sub_000000014033DC20(pArg2);
    int nLocal32 = sub_0000000144A612C0((Object_144A612C0*)pArg1);
    int nLocal33 = *pLocal26;
    sub_0000000144A292F0(nLocal33, nLocal32, pLocal31, nLocal30, nLocal29);
    return true;
}
