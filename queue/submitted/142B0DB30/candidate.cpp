// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1403558F0;
struct Object_140680A10;
struct Object_141092E90;
struct Object_142FC49E0;
struct StreamingComponents;
struct Object_142B0DB30;
struct Object_142B0DB30_1;
struct Object_142B0DB30_2;
struct Object_142B0DB30_3;
struct Object_142B0DB30_3;
struct Object_142B0DB30_5;
struct Object_142B0DB30_6;
struct Object_142B0DB30_7;
struct Object_142B0DB30_8;
struct Object_142B0DB30_9;
struct Object_142B0DB30_10;
struct Object_142B0DB30_11;
struct Object_142B0DB30_12;
struct Object_142B0DB30_13;
struct Object_142B0DB30_14;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_142B0DB30
{
    void* _unk0x00[2];
};
struct Object_142B0DB30_1
{
    void* _unk0x00[2];
};
struct Object_142B0DB30_2
{
    void* _unk0x00[2];
};
struct Object_142B0DB30_3
{
    long long _unk0x00[12];
};
struct Object_142B0DB30_5
{
    void* _unk0x00[4];
};
struct Object_142B0DB30_6
{
    int n00;                            // 0x00
};
struct Object_142B0DB30_7
{
    void* _unk0x00[3];
};
struct Object_142B0DB30_8
{
    void* _unk0x00[3];
};
struct Object_142B0DB30_9
{
    int n00;                            // 0x00
};
struct Object_142B0DB30_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142B0DB30_11
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x8B];
};
struct Object_142B0DB30_12
{
    void* _unk0x00[2];
};
struct Object_142B0DB30_13
{
    long long _unk0x00[24];
};
struct Object_142B0DB30_14
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140426320(void*, void*);   // 0x0000000140426320
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_0000000141059330(void*, int);   // 0x0000000141059330
float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_0000000141062FB0(void*, void*);   // 0x0000000141062FB0
void sub_0000000141066930(void*);   // 0x0000000141066930
void sub_00000001410674B0(Object_141092E90*);   // 0x00000001410674B0
void* sub_0000000141068610(void*, void*);   // 0x0000000141068610
void* sub_0000000141069380(void*, void*);   // 0x0000000141069380
bool sub_000000014106B280(void*);   // 0x000000014106B280
bool sub_000000014106B380(void*);   // 0x000000014106B380
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F4D0(void*);   // 0x000000014106F4D0
void* sub_000000014119C960(void*, void*);   // 0x000000014119C960
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
namespace UnitDefinition { 
void PlaceInstance(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001417B0500
}
void sub_00000001417B14D0(void*, void*);   // 0x00000001417B14D0
bool sub_00000001417B9D20(void*, void*);   // 0x00000001417B9D20
void* sub_00000001417B9FF0(void*);   // 0x00000001417B9FF0
void* sub_00000001417BCF20(void*, void*);   // 0x00000001417BCF20
void* sub_00000001417BD5E0(void*, void*, void*);   // 0x00000001417BD5E0
void* sub_0000000142A4DF50(void*, void*, int, void*);   // 0x0000000142A4DF50
void WaitForAllStreamingComponents(StreamingComponents*);   // 0x0000000142A4E0F0
void* sub_0000000142B12D50(void*, int);   // 0x0000000142B12D50
void sub_0000000142B138F0(void*, void*);   // 0x0000000142B138F0
void* sub_0000000142B14FC0(void*);   // 0x0000000142B14FC0
void* sub_0000000142B160A0(void*);   // 0x0000000142B160A0
void* sub_0000000142B1DB80(void*, Object_1403558F0, int, unsigned char);   // 0x0000000142B1DB80
// iblis: differs an object is passed by value
void* sub_0000000142FC49E0(Object_142FC49E0*, void*);   // 0x0000000142FC49E0

// 0x0000000142B0DB30
void* sub_0000000142B0DB30(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* registry = sub_00000001416F7360(EntitySystem::GetInstance());
#line 318 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT_TEXT(registry, "registry");
    Object_142B0DB30 tLocal2;
    sub_0000000141062FB0(&tLocal2, 0);
    if (sub_000000014067AF70(pArg4))
    {
        void* pLocal3 = sub_000000014067B010(pArg4);
        Object_142B0DB30_1 tLocal4;
        sub_0000000141068610(&tLocal2, sub_00000001413ADA80(pLocal3, &tLocal4));
        ((SharedRef_141066C60*)(&tLocal4))->SharedRef_141066C60::~SharedRef_141066C60();
#line 325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
        D2_ASSERT_TEXT(sub_000000014106B380(&tLocal2), "newDefinition");
    }
    if (!sub_000000014106B380(&tLocal2))
    {
        Object_142B0DB30_2 tLocal5;
        sub_0000000141068610(&tLocal2, sub_0000000142B1DB80(&tLocal5, Object_1403558F0(pArg2), 0, *(unsigned char*)&nArg3));
        ((SharedRef_141066C60*)(&tLocal5))->SharedRef_141066C60::~SharedRef_141066C60();
    }
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT_TEXT(sub_000000014106B380(&tLocal2), "newDefinition");
    Object_142B0DB30_3 tLocal6;
    tLocal6 = *(Object_142B0DB30_3*)pArg6;
    if (!sub_000000014067AF70(pArg4))
    {
        Object_142B0DB30_5 tLocal7;
        sub_0000000142B138F0(&tLocal7, sub_0000000142B14FC0(sub_000000014106B440(&tLocal2)));
        int nLocal8 = 0;
        for (; nLocal8 < 16; ++nLocal8)
        {
            if (!((Object_142B0DB30_6*)sub_0000000141069380(&tLocal6, (void*)(long long)nLocal8))->n00)
            {
                unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
                Object_142B0DB30_7 tLocal10;
                sub_00000001417BD5E0(&tLocal7, &tLocal10, &nLocal9);
                Object_142B0DB30_8 tLocal11;
                if (sub_00000001417B9D20(&tLocal10, sub_00000001417BCF20(&tLocal7, &tLocal11)))
                {
                    int nLocal12 = ((Object_142B0DB30_9*)sub_0000000142B160A0(&((Object_142B0DB30_10*)sub_00000001417B9FF0(&tLocal10))->n08))->n00;
                    ((Object_142B0DB30_6*)sub_0000000141069380(&tLocal6, (void*)(long long)nLocal8))->n00 = nLocal12;
                }
            }
        }
        sub_00000001410674B0((Object_141092E90*)(&tLocal7));
    }
    Object_142B0DB30_11 tLocal13;
    tLocal13.n00 = 0;
    __stosb((unsigned char*)(&tLocal13.n04), 0, 132);
    sub_0000000141061040(&tLocal13.n04);
    void* pLocal14 = sub_000000014106B440(&tLocal2);
    Object_142B0DB30_12 tLocal15;
    UnitDefinition::PlaceInstance(pLocal14, &tLocal15, registry, &tLocal6, &tLocal13, pArg5, (void*)"", (void*)"", 1);
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT_TEXT(sub_000000014067AF70(&tLocal15), "newInstance");
    WaitForAllStreamingComponents((StreamingComponents*)registry);
    int nLocal16 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal15));
    Object_142B0DB30_13 tLocal17;
    sub_0000000140426320(&tLocal17, sub_000000014106F4D0(sub_000000014106B440(&tLocal2)));
    void* pLocal19;
    void* pLocal18 = sub_0000000142A4DF50(&pLocal19, registry, nLocal16, &tLocal17);
    FreeBuffer(*(Buffer*)(&tLocal17));
    if (sub_000000014106B280(&pLocal19))
    {
        void* pLocal20 = sub_0000000141059330(registry, nLocal16);
        sub_0000000142FC49E0((Object_142FC49E0*)pLocal20, &pLocal19);
    }
    sub_0000000141066930(&pLocal19);
    if (sub_00000001410495A0(pArg4, 0))
    {
        Object_142B0DB30_14* pLocal21 = (Object_142B0DB30_14*)sub_0000000142B12D50(registry, nLocal16);
        sub_000000014119C960(&pLocal21->n10, pArg4);
        sub_00000001417B14D0(&tLocal15, pArg4);
        sub_0000000140675A40(pArg1, pArg4);
        ((SharedRef_140679190*)(&tLocal15))->SharedRef_140679190::~SharedRef_140679190();
        ((SharedRef_141066C60*)(&tLocal2))->SharedRef_141066C60::~SharedRef_141066C60();
        ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
        return pArg1;
    }
    sub_0000000140675A40(pArg1, &tLocal15);
    ((SharedRef_140679190*)(&tLocal15))->SharedRef_140679190::~SharedRef_140679190();
    ((SharedRef_141066C60*)(&tLocal2))->SharedRef_141066C60::~SharedRef_141066C60();
    ((SharedRef_140679190*)pArg4)->SharedRef_140679190::~SharedRef_140679190();
    return pArg1;
}
