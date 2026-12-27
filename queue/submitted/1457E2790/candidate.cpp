// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1404863D0;
struct Object_1457E2790;
struct Object_1457E2790
{
    void* _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* n503940(void*, void*, void*, void*);   // 0x0000000140503940
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0

// 0x00000001457E2790
bool sub_00000001457E2790(void* pArg1, void* pArg2, void* pArg3)
{
#line 835 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\file_system.cpp"
    D2_ASSERT_TEXT(!sub_00000001403975D0(pArg2), "!filename.empty()");
    sub_00000001404863D0((Object_1404863D0*)pArg3);
    Object_1457E2790 tLocal1;
    sub_00000001457E24F0(&tLocal1, pArg1, pArg2, 0);
    if (sub_00000001403975D0(&tLocal1))
    {
        unsigned char nLocal2 = 0;
        FreeBuffer(*(Buffer*)(&tLocal1));
        return *(bool*)&nLocal2;
    }
    void* pLocal3;
    sub_00000001437905E0(&pLocal3);
    int nLocal4 = sub_0000000143791140(&pLocal3, c_str(&tLocal1), 2, 0);
    if (sub_000000014033AD30(&nLocal4))
    {
        int nLocal5 = 0x800;
        int nLocal6 = 0;
        char aLocal8[2048];
        int nLocal7;
        while ((nLocal7 = bcReadFile(&pLocal3, aLocal8, nLocal5, &nLocal6), sub_000000014033AD30(&nLocal7)))
        {
            if ((unsigned int)nLocal6 > 0)
            {
                void* pLocal9 = &aLocal8[(unsigned int)nLocal6];
                void* pLocal10 = sub_00000001403977C0(pArg3);
                n503940(pArg3, pLocal10, aLocal8, pLocal9);
            }
            else
            {
                break;
            }
        }
        bcCloseFile(&pLocal3);
        unsigned char nLocal11 = 1;
        sub_0000000143790650(&pLocal3);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return *(bool*)&nLocal11;
    }
    unsigned char nLocal12 = 0;
    sub_0000000143790650(&pLocal3);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return *(bool*)&nLocal12;
}
