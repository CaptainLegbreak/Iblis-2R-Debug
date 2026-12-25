// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140558430((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Object_141119BE0;
struct Object_142A87F20_Arg3;
struct Object_142AA2280;
struct Object_142AA2280_1;
struct Object_142AA2280_2;
struct Object_142AA2280_3;
struct Object_142AA2280_4;
struct Object_142AA2280_5;
struct Object_142AA2280_6;
struct Object_142AA2280_7;
struct Object_142AA2280_8;
struct Object_142A87F20_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142AA2280_8
{
    char _unk0x00[0x14];
};
struct Object_142AA2280_7
{
    Object_142AA2280_8 t00;                 // 0x00
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_142AA2280_6
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBB];
    Object_142AA2280_8 tBC;                 // 0xBC
};
struct Object_142AA2280_4
{
    void* _unk0x00[2];
};
struct Object_142AA2280_5
{
    Object_142AA2280_4 t00;                 // 0x00
};
struct Object_142AA2280_3
{
    void* _unk0x00[2];
};
struct Object_142AA2280_2
{
    Object_142AA2280_1** p00;               // 0x00
    void* p08;                              // 0x08
};
struct Object_142AA2280_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_142AA2280
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    float f18;                              // 0x18
};
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_00000001406D2E70(void*, void*);   // 0x00000001406D2E70
void* sub_00000001406E3D00(void*, float, float);   // 0x00000001406E3D00
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void sub_00000001417988D0(void*, void*);   // 0x00000001417988D0
void* sub_0000000142A87F20(void*, void*, Object_142A87F20_Arg3);   // 0x0000000142A87F20
void* sub_0000000142A975A0(void*, void*, void*);   // 0x0000000142A975A0
void* sub_0000000142AAED10(void*);   // 0x0000000142AAED10
void* sub_0000000142AB19B0(void*);   // 0x0000000142AB19B0
void* sub_0000000142AB77C0(void*);   // 0x0000000142AB77C0
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0

// 0x0000000142AA2280
bool sub_0000000142AA2280(Object_142AA2280_2* pArg1, int nArg2, Object_142AA2280* pArg3, Object_142AA2280_7* pArg4)
{
    if (!sub_0000000142AB77C0(&pArg3->n00))
        return false;
    void* pLocal1;
    sub_00000001406E3D00(&pLocal1, 0.0f, pArg3->f18);
    float fLocal2 = sub_00000001406D2E70(&pLocal1, &(*pArg1->p00)->n40);
    float fLocal3 = 0.0f;
    Object_142AA2280_3 tLocal4;
    Object_142AA2280_4 tLocal5;
    tLocal5 = ((Object_142AA2280_5*)sub_0000000142A975A0(&tLocal4, &fLocal3, &fLocal2))->t00;
    Object_142AA2280_4 tLocal6;
    tLocal6 = tLocal5;
    void* pLocal7 = sub_0000000142AB19B0(&pArg3->n00);
    void* pLocal8 = sub_0000000142AAED10(&pArg3->n00);
    Object_142AA2280_6* pLocal9 = (Object_142AA2280_6*)sub_0000000142A87F20(pLocal8, pLocal7, *(Object_142A87F20_Arg3*)(&tLocal6));
#line 1084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\streaming_components.cpp"
    if (!BC_VERIFIED_MESSAGE((void*)pLocal9 != (void*)sub_0000000142AB19B0(&pArg3->n00), "it != modelVarDefComponent.variations.end()", "We reached the end without matching anything!?"))
        pLocal9 = (Object_142AA2280_6*)((char*)sub_0000000142AB19B0(&pArg3->n00) - 208);
    Object_142AA2280_6* pLocal10 = pLocal9;
    pArg4->t00 = pLocal10->tBC;
    void* pLocal11 = sub_0000000141119BE0((Object_141119BE0*)GetInstance());
    void* pLocal12 = sub_000000014033DC20(&pLocal10->n00);
    void* pLocal13;
    sub_00000001410682E0(&pArg4->n18, sub_0000000142FF4EC0(pLocal11, &pLocal13, pLocal12, 1, -1, 0));
    sub_0000000141066900(&pLocal13);
    if (!sub_0000000141119F20(sub_000000014110FCC0(&pArg4->n18)))
    {
        void* pLocal14 = pArg1->p08;
        sub_00000001417988D0(pLocal14, &nArg2);
    }
    return true;
}
