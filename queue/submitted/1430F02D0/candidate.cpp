// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C94E70;
struct Object_142C99E50;
struct ShaderManager;
struct Object_1430F02D0;
struct Object_1430F02D0_1;
struct Object_1430F02D0_2;
struct Object_1430F02D0_3;
struct Object_1430F02D0_4;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_9;
struct Object_1430F02D0_10;
struct Object_1430F02D0_11;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_16;
struct Object_1430F02D0_17;
struct Object_1430F02D0_18;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_3;
struct Object_1430F02D0_23;
struct Object_1430F02D0_24;
struct Object_1430F02D0_25;
struct Object_1430F02D0_26;
struct Object_1430F02D0_27;
struct Object_1430F02D0_28;
struct Object_1430F02D0
{
    char _unk0x00[0x1608];
    unsigned char n1608;                // 0x1608
    char _unk0x1609[0xF];
    unsigned char n1618;                // 0x1618
    char _unk0x1619[0xF];
    unsigned char n1628;                // 0x1628
    char _unk0x1629[0xF];
    unsigned char n1638;                // 0x1638
    char _unk0x1639[0xF];
    unsigned char n1648;                // 0x1648
    char _unk0x1649[0x7];
    unsigned char n1650;                // 0x1650
    char _unk0x1651[0x7];
    unsigned char n1658;                // 0x1658
    char _unk0x1659[0x7];
    unsigned char n1660;                // 0x1660
    char _unk0x1661[0x67];
    Object_1430F02D0_27* p16C8;         // 0x16C8
};
struct Object_1430F02D0_1
{
    void* _unk0x00[2];
};
struct Object_1430F02D0_2
{
    void* _unk0x00[3];
};
struct Object_1430F02D0_3
{
    Object_1430F02D0_3() = default;
    Object_1430F02D0_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_1430F02D0_4
{
    void* _unk0x00[2];
};
struct Object_1430F02D0_9
{
    void* _unk0x00[2];
};
struct Object_1430F02D0_10
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_1430F02D0_11
{
    void* _unk0x00[2];
};
struct Object_1430F02D0_16
{
    void* _unk0x00[2];
};
struct Object_1430F02D0_17
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_1430F02D0_18
{
    void* _unk0x00[2];
};
struct Object_1430F02D0_23
{
    void* _unk0x00[2];
};
struct Object_1430F02D0_24
{
    void* p00;                          // 0x00
    char _unk0x08[0x58];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    char _unk0x62[0xE];
    int n70;                            // 0x70
    unsigned char a74[60];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Object_1430F02D0_25
{
    char _unk0x00[0xBE0];
    void* pBE0;                         // 0xBE0
};
struct Object_1430F02D0_28
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
};
struct Object_1430F02D0_26
{
    void* p00;                          // 0x00
    Object_1430F02D0_28 a08[11];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    char _unk0x62[0xE];
    int n70;                            // 0x70
    unsigned char a74[8];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x33];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
};
struct Object_1430F02D0_27
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_0000000142B63A00();   // 0x0000000142B63A00
Object_1430F02D0_3 sub_0000000142B6D9E0();   // 0x0000000142B6D9E0
// iblis: differs it hands back a struct
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void* CreateRenderPipeline(void*, void*, void*, void*);   // 0x0000000142B810B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void* sub_0000000142C86D20(void*, void*, void*);   // 0x0000000142C86D20
// iblis: differs the result is used here
void* sub_0000000142C94E70(Object_142C94E70*, int, int);   // 0x0000000142C94E70
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142E77510();   // 0x0000000142E77510
struct ShaderManager
{
    static void* LoadShader(void*, void*, void*, Object_1430F02D0_3, void*, Object_1430F02D0_3, void*, void*);   // 0x0000000142B63F90
    // iblis: differs a struct is passed by value
};

// 0x00000001430F02D0
void sub_00000001430F02D0(Object_1430F02D0* pArg1, void* pArg2, Object_1430F02D0_25* pArg3, int nArg4)
{
    if (nArg4 > 0)
    {
        int nLocal1 = 9;
        int nLocal2 = 9;
        int nLocal3 = 9;
        unsigned char nLocal4 = 0;
        switch (nArg4)
        {
        case 1:
        {
            nLocal1 = 4;
            nLocal2 = 4;
            nLocal3 = 1;
            nLocal4 = 0;
            break;
        }
        case 2:
        {
            nLocal1 = 9;
            nLocal2 = 9;
            nLocal3 = 9;
            nLocal4 = 1;
        }
        }
        void* pLocal5 = sub_0000000142B63A00();
        Object_1430F02D0_1 tLocal6;
        sub_0000000142B6ECA0(&pArg1->n1608, sub_0000000142B72160((ShaderManager*)pLocal5, &tLocal6, (void*)"fullscreen_v", (void*)"bloom_cutoff_p"));
        ((SharedRef_1407E4300*)(&tLocal6))->SharedRef_1407E4300::~SharedRef_1407E4300();
        void* pLocal7 = sub_0000000142B63A00();
        Object_1430F02D0_2 tLocal8;
        sub_0000000142C94E70((Object_142C94E70*)(&tLocal8), 28, nLocal1);
        Object_1430F02D0_4 tLocal9;
        Object_1430F02D0_3 tLocal10;
        tLocal10 = *(Object_1430F02D0_3*)sub_0000000142C86D20(&tLocal9, &tLocal8, (char*)(&tLocal8) + 24);
        Object_1430F02D0_3 tLocal11;
        tLocal11 = tLocal10;
        Object_1430F02D0_3 tLocal12;
        tLocal12 = sub_0000000142B6D9E0();
        Object_1430F02D0_3 tLocal13;
        tLocal13 = tLocal12;
        Object_1430F02D0_9 tLocal14;
        sub_0000000142B6ECA0(&pArg1->n1618, ShaderManager::LoadShader(pLocal7, &tLocal14, (void*)"fullscreen_v", tLocal13, (void*)"bloom_downsample_p", tLocal11, 0, 0));
        ((SharedRef_1407E4300*)(&tLocal14))->SharedRef_1407E4300::~SharedRef_1407E4300();
        void* pLocal15 = sub_0000000142B63A00();
        Object_1430F02D0_10 tLocal16;
        sub_0000000142C94E70((Object_142C94E70*)(&tLocal16), 28, nLocal2);
        sub_0000000142C94E70((Object_142C94E70*)(&tLocal16.n18), 29, 0);
        Object_1430F02D0_3 tLocal18;
        Object_1430F02D0_11 tLocal17;
        tLocal18 = *(Object_1430F02D0_3*)sub_0000000142C86D20(&tLocal17, &tLocal16, (char*)(&tLocal16) + 48);
        Object_1430F02D0_3 tLocal19;
        tLocal19 = tLocal18;
        Object_1430F02D0_3 tLocal20;
        tLocal20 = sub_0000000142B6D9E0();
        Object_1430F02D0_3 tLocal21;
        tLocal21 = tLocal20;
        Object_1430F02D0_16 tLocal22;
        sub_0000000142B6ECA0(&pArg1->n1628, ShaderManager::LoadShader(pLocal15, &tLocal22, (void*)"fullscreen_v", tLocal21, (void*)"bloom_apply_p", tLocal19, 0, 0));
        ((SharedRef_1407E4300*)(&tLocal22))->SharedRef_1407E4300::~SharedRef_1407E4300();
        void* pLocal23 = sub_0000000142B63A00();
        Object_1430F02D0_17 tLocal24;
        sub_0000000142C94E70((Object_142C94E70*)(&tLocal24), 28, nLocal3);
        sub_0000000142C94E70((Object_142C94E70*)(&tLocal24.n18), 29, nLocal4);
        Object_1430F02D0_3 tLocal26;
        Object_1430F02D0_18 tLocal25;
        tLocal26 = *(Object_1430F02D0_3*)sub_0000000142C86D20(&tLocal25, &tLocal24, (char*)(&tLocal24) + 48);
        Object_1430F02D0_3 tLocal27;
        tLocal27 = tLocal26;
        Object_1430F02D0_3 tLocal28;
        tLocal28 = sub_0000000142B6D9E0();
        Object_1430F02D0_3 tLocal29;
        tLocal29 = tLocal28;
        Object_1430F02D0_23 tLocal30;
        sub_0000000142B6ECA0(&pArg1->n1638, ShaderManager::LoadShader(pLocal23, &tLocal30, (void*)"fullscreen_v", tLocal29, (void*)"bloom_apply_p", tLocal27, 0, 0));
        ((SharedRef_1407E4300*)(&tLocal30))->SharedRef_1407E4300::~SharedRef_1407E4300();
        Object_1430F02D0_24 tLocal31;
        sub_0000000142C99E50((Object_142C99E50*)(&tLocal31));
        tLocal31.p00 = pArg3->pBE0;
        tLocal31.nB0 = 1;
        tLocal31.pB8 = sub_0000000142E77510();
        tLocal31.nC0 = 3;
        tLocal31.n70 = 1;
        tLocal31.a74[0] = 41;
        tLocal31.n61 = 0;
        tLocal31.n60 = 0;
        sub_000000014101EE10((char*)&tLocal31 + 128, (void*)"Bloom Cutoff Pipeline");
        void* pLocal32 = sub_0000000142B78350();
        void* pLocal33 = sub_0000000142B76010(&pArg1->n1608);
        void* pLocal34;
        sub_0000000142CA1670(&pArg1->n1648, Renderer::CreateRenderPipeline(pLocal32, &pLocal34, &tLocal31, pLocal33));
        sub_0000000142B6E870(&pLocal34);
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\bloom_pass.cpp"
        D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n1648), "m_cutoffPipeline");
        sub_000000014101EE10((char*)&tLocal31 + 128, (void*)"Bloom Downsample Pipeline");
        void* pLocal35 = sub_0000000142B78350();
        void* pLocal36 = sub_0000000142B76010(&pArg1->n1618);
        void* pLocal37;
        sub_0000000142CA1670(&pArg1->n1650, Renderer::CreateRenderPipeline(pLocal35, &pLocal37, &tLocal31, pLocal36));
        sub_0000000142B6E870(&pLocal37);
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\bloom_pass.cpp"
        D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n1650), "m_downsamplePipeline");
        Object_1430F02D0_26 tLocal38;
        sub_0000000142C99E50((Object_142C99E50*)(&tLocal38));
        tLocal38.p00 = pArg3->pBE0;
        tLocal38.nB0 = 1;
        tLocal38.pB8 = sub_0000000142E77510();
        tLocal38.nC0 = 3;
        tLocal38.n70 = 1;
        tLocal38.a74[0] = 41;
        tLocal38.n7C = pArg1->p16C8->n1E4;
        tLocal38.n61 = 0;
        tLocal38.n60 = 0;
        *(unsigned char*)((char*)&tLocal38 + 9) = 1;
        tLocal38.a08[0].n02 = 1;
        tLocal38.a08[0].n05 = 0;
        tLocal38.a08[0].n03 = 11;
        tLocal38.a08[0].n04 = 1;
        sub_000000014101EE10((char*)&tLocal38 + 128, (void*)"Bloom Apply Pipeline");
        void* pLocal39 = sub_0000000142B78350();
        void* pLocal40 = sub_0000000142B76010(&pArg1->n1628);
        void* pLocal41;
        sub_0000000142CA1670(&pArg1->n1658, Renderer::CreateRenderPipeline(pLocal39, &pLocal41, &tLocal38, pLocal40));
        sub_0000000142B6E870(&pLocal41);
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\bloom_pass.cpp"
        D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n1658), "m_applyPipeline");
        sub_000000014101EE10((char*)&tLocal38 + 128, (void*)"Bloom Final Apply Pipeline");
        void* pLocal42 = sub_0000000142B78350();
        void* pLocal43 = sub_0000000142B76010(&pArg1->n1638);
        void* pLocal44;
        sub_0000000142CA1670(&pArg1->n1660, Renderer::CreateRenderPipeline(pLocal42, &pLocal44, &tLocal38, pLocal43));
        sub_0000000142B6E870(&pLocal44);
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\bloom_pass.cpp"
        D2_ASSERT_TEXT(sub_0000000142B6F6B0(&pArg1->n1660), "m_finalApplyPipeline");
    }
}
