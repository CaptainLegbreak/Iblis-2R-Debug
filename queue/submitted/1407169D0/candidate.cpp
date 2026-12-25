// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1407175D0;
struct Object_1407175D0_2;
struct UNIT;
struct Object_1407169D0;
struct Object_1407169D0_1;
struct Object_1407169D0_2;
struct Object_1407169D0_3;
struct Object_1407169D0_4;
struct Object_1407169D0
{
    void* _unk0x00[2];
};
struct Object_1407169D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1407169D0_2
{
    char _unk0x00[0x17718];
    void* p17718;                       // 0x17718
    char _unk0x17720[0x4];
    int n17724;                         // 0x17724
};
struct Object_1407169D0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
};
struct Object_1407169D0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

extern char g_0000000145C7F720[];   // 0x0000000145C7F720
extern unsigned char g_0000000149978DF0;   // 0x0000000149978DF0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_0000000140469620(int, int, void*, void*, void*, void*);   // 0x0000000140469620
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void sub_000000014065B480(void*, int, int);   // 0x000000014065B480
void sub_00000001407170F0(void*, int, void*);   // 0x00000001407170F0
void sub_00000001407175D0(Object_1407175D0*, Object_1407175D0_2*, int);   // 0x00000001407175D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001407169D0
void dShadowPass(void* pArg1)
{
    Object_1407169D0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C7F720, 1);
    unsigned char nLocal2;
    sub_0000000140490C70(&nLocal2, (void*)"dShadowPass");
    pArg1 || (_wassert(L"hView", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dWall.cpp", 460), 0);
    Object_1407169D0_1* pLocal3 = (Object_1407169D0_1*)pArg1;
    Object_1407169D0_2* pLocal4 = (Object_1407169D0_2*)(&pLocal3->n48);
    int nLocal5 = pLocal4->n17724;
    int nLocal6 = nLocal5 * nLocal5;
    Object_1407169D0_3* pLocal7 = (Object_1407169D0_3*)pLocal4->p17718;
    int nLocal8 = sub_00000001403F2ED0();
    int nLocal9;
    while ((nLocal9 = nLocal6, --nLocal6, nLocal9))
    {
        Object_1407169D0_4* pLocal10 = (Object_1407169D0_4*)pLocal7->p10;
        for (; pLocal10; pLocal10 = (Object_1407169D0_4*)pLocal10->p18)
        {
            if (!UnitGetType((UNIT*)pLocal10->p10) && !g_0000000149978DF0)
            {
                continue;
            }
            if (!(pLocal10->n00 & 3))
            {
                unsigned char nLocal12;
                unsigned char nLocal13;
                unsigned char nLocal11;
                unsigned char nLocal14;
                sub_0000000140469620(pLocal10->n04, pLocal10->n08, &nLocal11, &nLocal12, &nLocal13, &nLocal14);
                int nLocal15 = nLocal11 | nLocal12 << 8 | nLocal13 << 16 | nLocal14 << 24;
                sub_000000014065B480(pLocal10->p10, nLocal15, 0);
            }
            else
            {
                sub_00000001407175D0((Object_1407175D0*)pLocal10, (Object_1407175D0_2*)pLocal3, nLocal8);
            }
        }
        if (pLocal7->p18)
        {
            sub_00000001407170F0(pLocal7, 1, pLocal3);
        }
        pLocal7 = (Object_1407169D0_3*)(&pLocal7->n38);
    }
    sub_0000000140490D60(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}
