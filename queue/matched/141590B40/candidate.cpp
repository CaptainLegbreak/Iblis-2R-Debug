#include "D2Assert.h"
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.

struct Buffer;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1403916E0_1;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14158E890_2;
struct Object_1415B16D0;
struct Object_1416342A0_1;
struct Object_141634460;
struct Object_141634580;
struct Object_141590B40;
struct Object_141590B40_1;
struct Object_141590B40_2;
struct Object_141590B40_3;
struct Object_141590B40_4;
struct Object_141590B40_5;
struct Object_141590B40_6;
struct Object_141590B40_7;
struct Object_141590B40_8;
struct Object_141590B40
{
    void* _unk0x00[17];
};
struct Object_141590B40_1
{
    long long _unk0x00[36];
};
struct Object_141590B40_2 : Object_141590B40
{
    char _more[8];
};
struct alignas(16) Object_141590B40_3
{
    int _unk0x00[10];
};
struct Object_141590B40_4
{
    void* p00;                          // 0x00
};
struct Object_141590B40_5
{
    void* p00;                          // 0x00
};
struct Object_141590B40_6
{
    void* _unk0x00[2];
};
struct Object_141590B40_7
{
    void* _unk0x00[2];
};
struct Object_141590B40_8
{
    int n00;                            // 0x00
};

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_141590B40, Object_141590B40);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_141590B40_2 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
float GetScale_14019F160();   // 0x000000014158F060
void* sub_000000014158F4E0(void*);   // 0x000000014158F4E0
void* sub_00000001415969E0(void*);   // 0x00000001415969E0
void* sub_0000000141597060(void*);   // 0x0000000141597060
void* sub_00000001415982D0(void*, void*, int);   // 0x00000001415982D0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001416342A0(Object_1416342A0_1*, void*);   // 0x00000001416342A0
int sub_0000000141634460(Object_141634460*, void*);   // 0x0000000141634460
void sub_0000000141634580(Object_141634580*, int);   // 0x0000000141634580

struct Point_141590B40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

// 0x0000000141590B40
void sub_0000000141590B40(void* pArg1, void* pArg2, Point_141590B40 tArg3, int nArg4)
{
    Object_141590B40_1 tLocal2;
    void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal1, (void*)"ContextMenu"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    void* pLocal3 = sub_00000001415969E0((void*)"ContextMenu");
#line 1586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
    if (BC_VERIFY_VALUE(pLocal3, "contextMenu"))
    {
        unsigned char nLocal5;
        void* pLocal4 = Allocator_143E5C680(&nLocal5);
        void* pLocal6 = c_str(pArg1);
        Object_141590B40_3 tLocal7;
        String_143E5C680(&tLocal7, pLocal6, (unsigned long long)pLocal4);
        sub_00000001416342A0((Object_1416342A0_1*)pLocal3, &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal7));
        sub_0000000141634460((Object_141634460*)pLocal3, sub_0000000141597060(pArg2));
        sub_0000000141634580((Object_141634580*)pLocal3, nArg4);
        Object_141590B40_4 tLocal8;
        sub_000000014069E460(pLocal3, (void**)(&tLocal8));
        void* pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pLocal3, (void*)"OptionsList");
        if (pLocal9)
        {
            void* pLocal10 = sub_00000001415B16D0((Object_1415B16D0*)pLocal9, (void*)"Container");
            if (pLocal10)
            {
                void* pLocal11;
                tLocal8.p00 = ((Object_141590B40_5*)sub_000000014069E460(pLocal10, &pLocal11))->p00;
            }
        }
        int nLocal12 = -60;
        int nLocal13 = (int)(-60.0f * GetScale_14019F160());
        Object_141590B40_6 tLocal15;
        void* pLocal14 = sub_000000014158F4E0(&tLocal15);
        Object_141590B40_7 tLocal16;
        sub_00000001415982D0(&tLocal16, pLocal14, nLocal13);
        int nLocal17 = sub_000000014041E610((Object_14041E610*)(&tLocal16)) - *(int*)((char*)&tLocal8 + 0);
        int nLocal18 = sub_000000014041E520(&tLocal16);
        tArg3.n00 = ((Object_141590B40_8*)sub_0000000140502C70(&tArg3.n00, &nLocal18, &nLocal17))->n00;
        int nLocal19 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal16)) - *(int*)((char*)&tLocal8 + 4);
        int nLocal20 = sub_000000014041E670(&tLocal16);
        tArg3.n04 = ((Object_141590B40_8*)sub_0000000140502C70(&tArg3.n04, &nLocal20, &nLocal19))->n00;
        ((Object_14069E330*)pLocal3)->sub_00000001415B0FE0((Object_1403916E0_1*)(&tArg3));
    }
    FreeBuffer(*(Buffer*)pArg1);
}
