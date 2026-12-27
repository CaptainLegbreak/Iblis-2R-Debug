// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Record141374A40Strc;
struct Object_140571D30;
struct Object_141027E40_1;
struct Object_1413D5780;
struct Object_1413D5780_1;
struct Object_14294F280_5;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1439BA440_2;
struct Object_1439BA750;
struct Object_142B0A600;
struct Object_142B0A600;
struct Object_142B0A600_2;
struct Object_142B0A600_3;
struct Object_142B0A600_3;
struct Object_142B0A600_5;
struct Object_142B0A600_6;
struct Object_142B0A600_7;
struct Object_142B0A600_8;
struct Object_142B0A600_9;
struct Object_142B0A600
{
    long long _unk0x00[26];
};
struct Object_142B0A600_2
{
    void* _unk0x00[2];
};
struct Object_142B0A600_3
{
    long long _unk0x00[8];
};
#pragma pack(push, 1)
struct Object_142B0A600_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_142B0A600_6
{
    long long _unk0x00[8];
};
#pragma pack(push, 1)
struct Object_142B0A600_7
{
    void* p00;                          // 0x00
    char _unk0x08[0x9C];
};
#pragma pack(pop)
struct Object_142B0A600_8
{
    int _unk0x00[3];
};
struct Object_142B0A600_9
{
    void* _unk0x00[2];
};

struct Static_140571D30
{
    Static_140571D30();   // 0x0000000140571D30
    ~Static_140571D30();   // 0x00000001405723A0
    void* _unk0x00[1];
};
struct SkeletonComponent
{
    ~SkeletonComponent();   // 0x0000000141068000
    void* _unk0x00[1];
};
extern __m128 g_00000001479126B0;   // 0x00000001479126B0
extern __m128 g_0000000147912780;   // 0x0000000147912780
extern int g_0000000149A591EC;   // 0x0000000149A591EC
extern char g_0000000149A5980C[];   // 0x0000000149A5980C
extern char g_000000014AFC1E48[];   // 0x000000014AFC1E48
extern char g_000000014AFC336C[];   // 0x000000014AFC336C
extern char g_000000014AFC336D[];   // 0x000000014AFC336D
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
Object_142B0A600_3 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void sub_00000001411A7F20(void*, void*, void*, int);   // 0x00000001411A7F20
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
Object_142B0A600_3 sub_00000001413D5780(Object_1413D5780_1*, Object_1413D5780*);   // 0x00000001413D5780
// iblis: differs it hands back a struct
Object_142B0A600_8 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142A9D340(void*, void*);   // 0x0000000142A9D340
void sub_0000000142B0AAA0();   // 0x0000000142B0AAA0
void* sub_0000000142B12EF0(void*, void*, void*);   // 0x0000000142B12EF0
void* sub_0000000142B14EE0(void*);   // 0x0000000142B14EE0
void sub_0000000142B162E0(void*, void*);   // 0x0000000142B162E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0
void* bcGetBaseName(void*);   // 0x000000014378F040
bool sub_00000001439BA440(Object_1439BA440_2*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_00000001441EF890(void*, int);   // 0x00000001441EF890

// 0x0000000142B0A600
void sub_0000000142B0A600()
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = sub_0000000142B837F0(sub_0000000142B78350());
    static Static_140571D30 s_t14AFC3370;
    sub_000000014294F280((void*)"Debug Draw Joint Axis", (Object_14294F280_5*)g_000000014AFC336C);
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142952520((void*)"Axis Scale", g_0000000149A5980C, 0.0f, 0.5f, (void*)"%.2f", 1.0f);
    sub_000000014294F280((void*)"Debug Draw Bone Names", (Object_14294F280_5*)g_000000014AFC336D);
    sub_00000001439BA440((Object_1439BA440_2*)(&s_t14AFC3370), 1);
    if (*(unsigned char*)g_000000014AFC336C || *(unsigned char*)g_000000014AFC336D)
    {
        Object_142B0A600 tLocal3;
        tLocal3 = *(Object_142B0A600*)sub_00000001410EEA60(pLocal1, g_0000000149A591EC);
        Object_142B0A600_2 tLocal4;
        sub_0000000142A9D340(&tLocal4, sub_000000014124E790(pLocal1, g_0000000149A591EC));
        __m128 nLocal5 = g_0000000147912780;
        __m128 nLocal6 = g_00000001479126B0;
        Object_142B0A600_3 tLocal7 = sub_0000000141027E40(sub_00000001406E8540((D2Record141374A40Strc*)(&tLocal3)), (Object_141027E40_1*)&(const Object_142B0A600_3&)sub_00000001413D5780((Object_1413D5780_1*)(&nLocal6), (Object_1413D5780*)(&nLocal5)));
        void* pLocal8 = &tLocal4;
        if (sub_000000014119DC20(pLocal8, 0))
        {
            Object_142B0A600_5* pLocal9 = (Object_142B0A600_5*)sub_000000014154ACA0(sub_0000000141384520(pLocal8));
            if (pLocal9)
            {
                void* grannyWorldPose = sub_0000000142B14EE0(sub_0000000141384520(pLocal8));
#line 1646 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
                D2_ASSERT_TEXT(grannyWorldPose, "grannyWorldPose");
                int nLocal11 = 0;
                for (; nLocal11 < pLocal9->n08; ++nLocal11)
                {
                    void* pLocal12 = sub_00000001441EF890(grannyWorldPose, nLocal11);
                    Object_142B0A600_6 tLocal13;
                    memcpy(&tLocal13, pLocal12, 64);
                    *(Object_142B0A600_3*)(&tLocal13) = sub_0000000141027E40(&tLocal7, (Object_141027E40_1*)(&tLocal13));
                    void* pLocal14 = ((Object_142B0A600_7*)pLocal9->p0C)[nLocal11].p00;
                    if (!pLocal14)
                    {
                        pLocal14 = (void*)"<invalid path>";
                    }
                    pLocal14 = bcGetBaseName(pLocal14);
                    unsigned char nLocal15 = (unsigned char)sub_00000001439BA750((Object_1439BA750*)(&s_t14AFC3370), pLocal14);
                    if (*(unsigned char*)g_000000014AFC336C && nLocal15)
                    {
                        float fLocal16 = *(float*)g_0000000149A5980C;
                        void* pLocal17 = sub_0000000142B78350();
                        sub_00000001411A7F20(pLocal17, &tLocal13, &fLocal16, 1);
                    }
                    if (*(unsigned char*)g_000000014AFC336D)
                    {
                        if (!nLocal15)
                        {
                            continue;
                        }
                        void* pLocal18;
                        sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal2, (void*)&(const Object_142B0A600_8&)sub_00000001413D58D0(&tLocal13, (void*)""), (Object_142E6ECD0_6*)(&pLocal18));
                        Object_142B0A600_9 tLocal19;
                        sub_0000000142B162E0(g_000000014AFC1E48, sub_0000000142B12EF0(&tLocal19, &pLocal14, &pLocal18));
                    }
                }
            }
        }
        ((SkeletonComponent*)(&tLocal4))->SkeletonComponent::~SkeletonComponent();
    }
    sub_0000000142B0AAA0();
}
