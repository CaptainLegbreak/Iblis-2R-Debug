// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2SeedStrc;
struct D2UIWidgetStrc;
struct Object_14088DBF0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_1408BE920_1;
struct Object_1408BF7B0_1;
struct Object_1408C2400;
struct Object_1409F4B40;
struct UNIT;
struct Pair_1408B86F0;
struct Object_1408B86F0_1;
struct Object_1408B86F0_2;
struct Object_1408B86F0_3;
struct Object_1408B86F0_4;
struct Object_1408B86F0_5;
struct Object_1408B86F0_6;
struct Pair_1408B86F0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Object_1408B86F0_1
{
    char _unk0x00[0x1BC];
    unsigned char n1BC;                 // 0x1BC
};
struct Object_1408B86F0_2
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x67];
    int n5C0;                           // 0x5C0
    char _unk0x5C4[0xC];
    void* p5D0;                         // 0x5D0
    unsigned char n5D8;                 // 0x5D8
    char _unk0x5D9[0x1F];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x1F];
    int n618;                           // 0x618
    char _unk0x61C[0x17];
    unsigned char n633;                 // 0x633
};
struct Object_1408B86F0_3
{
    void* p00;                          // 0x00
};
struct Object_1408B86F0_4
{
    float f00;                          // 0x00
};
struct Object_1408B86F0_5
{
    float f00;                          // 0x00
};
struct Object_1408B86F0_6
{
    float f00;                          // 0x00
};
struct Interface_1408B86F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*);
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};

extern unsigned char g_0000000145CA8A8B;   // 0x0000000145CA8A8B
extern char g_0000000149E8FF44[];   // 0x0000000149E8FF44
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_0000000140536350();   // 0x0000000140536350
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_000000014088D060(D2UIWidgetStrc*);   // 0x000000014088D060
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
void* sub_00000001408AF790(void*, void*, void*, void*, int, unsigned char, unsigned char, void*, void*);   // 0x00000001408AF790
void sub_00000001408BE920(Object_1408BE920_1*, float, float);   // 0x00000001408BE920
void sub_00000001408BF7B0(Object_1408BF7B0_1*, unsigned char);   // 0x00000001408BF7B0
void* sub_00000001408C2380(void*, unsigned char);   // 0x00000001408C2380
bool sub_00000001408C26E0(void*);   // 0x00000001408C26E0
void* sub_00000001408C2700(void*);   // 0x00000001408C2700
void sub_00000001408C31C0(void*);   // 0x00000001408C31C0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

struct Values_1408C2400
{
    float& operator[](const int&);   // 0x00000001408C2400
};

// 0x00000001408B86F0
void sub_00000001408B86F0(Object_1408B86F0_2* pArg1)
{
    if (*(unsigned char*)g_0000000149E8FF44)
    {
        *(unsigned char*)g_0000000149E8FF44 = 0;
        D2SeedStrc* pSeed = (D2SeedStrc*) UNITS_GetSeed(sub_000000014039CEC0(sub_0000000140367E00()));
        Pair_1408B86F0 tSize;
        ((Interface_1408B86F0*)pArg1)->vf17(&tSize);
        Pair_1408B86F0 tPos;
        tPos.nX = sub_0000000140491090(pSeed, tSize.nX);
        tPos.nY = sub_0000000140491090(pSeed, tSize.nY);
        Object_1408B86F0_1* pLocal2 = (Object_1408B86F0_1*)((Interface_1408B86F0*)pArg1)->vf25(&tPos);
        if (pLocal2)
        {
            pLocal2->n1BC = 1;
        }
    }
    void* pLocal3 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!pLocal3)
    {
        return;
    }
    sub_00000001403965F0(&pArg1->n558);
    if (sub_00000001408C26E0(&pArg1->n5D8))
    {
        void* pLocal4 = (void*)TIME_GetNanoseconds();
        void* pLocal5 = sub_000000014037A6E0(pLocal4, ((Object_1408B86F0_3*)sub_00000001408C2700(&pArg1->n5D8))->p00);
        long long nLocal6 = (long long)pLocal5 / 0xF4240;
        if (nLocal6 >= (long long)pArg1->n618)
        {
            void* pLocal7 = sub_0000000140536350();
            if (!pLocal7)
            {
                float fLocal13 = (*(Values_1408C2400*)&pArg1->n5F8)[1] - (*(Values_1408C2400*)&pArg1->n5F8)[0];
                float fLocal19 = (*(Values_1408C2400*)&pArg1->n5F8)[3] - (*(Values_1408C2400*)&pArg1->n5F8)[2];
                sub_00000001408BE920((Object_1408BE920_1*)pArg1, fLocal19, fLocal13);
            }
            sub_00000001408C31C0(&pArg1->n5F8);
            sub_00000001408C2380(&pArg1->n5D8, g_0000000145CA8A8B);
        }
    }
    void* pLocal20 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    if (pLocal20)
    {
        void* pLocal21 = UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 98);
        if ((pLocal21 && INVENTORYHasItemTest(pLocal21, pLocal20)) || sub_00000001404032B0(22))
        {
            char aLocal23[16];
            void* pLocal22 = aLocal23;
            void* pLocal24 = sub_00000001407279C0(pLocal22, g_0000000145CA8A8B);
            unsigned char nLocal25 = pArg1->n633;
            int nLocal26 = pArg1->n5C0;
            void* pLocal27 = pArg1->p5D0;
            char aLocal28[40];
            String_000000014005D040(&pArg1->n558, sub_00000001408AF790(aLocal28, pLocal3, pLocal27, pLocal20, nLocal26, 1, nLocal25, 0, pLocal24));
            FreeBuffer(*(Buffer*)aLocal28);
        }
    }
    sub_00000001408BF7B0((Object_1408BF7B0_1*)pArg1, 0);
    sub_000000014088D060((D2UIWidgetStrc*)pArg1);
}
