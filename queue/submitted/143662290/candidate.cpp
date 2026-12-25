// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall GetQueuedCompletionStatusEx(void*, void*, int, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall GetOverlappedResult(void*, void*, void*, int);
struct Object_1436627F0;
struct Object_1436627F0_1;
struct Object_143662290;
struct Object_143662290_1;
struct Object_143662290_2;
struct Object_143662290_3;
struct Object_143662290_4;
struct Object_143662290
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                  // 0x30
};
struct Object_143662290_2
{
    long long _unk0x00[4];
};
struct Object_143662290_1
{
    Object_143662290_2 a00[4];
};
struct Object_143662290_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143662290_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void sub_0000000143662530(void*, int);   // 0x0000000143662530
void sub_00000001436627F0(Object_1436627F0_1**, Object_1436627F0*);   // 0x00000001436627F0
int sub_0000000143663840(void*);   // 0x0000000143663840
void sub_000000014378FA70(void*);   // 0x000000014378FA70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143662290
int sub_0000000143662290(void* pArg1)
{
    sub_000000014378FA70((void*)"AIO Thread");
    Object_143662290* pLocal1 = (Object_143662290*)pArg1;
    for (;;)
    {
        unsigned int nLocal2 = 0;
        Object_143662290_1 tLocal4;
        int nLocal3 = sub_0000000143663840(&tLocal4);
        void* pLocal5 = pLocal1->p10;
        int nLocal6 = GetQueuedCompletionStatusEx(pLocal5, &tLocal4, nLocal3, &nLocal2, 2, 0);
        if (!nLocal6)
        {
            if (GetLastError() != 258)
            {
                sub_0000000143662530((void*)"AIO Thread failed to dequeue completion status.", GetLastError());
                break;
            }
        }
        else
        {
            unsigned int nLocal7 = 0;
            for (; nLocal7 < nLocal2; ++nLocal7)
            {
                Object_143662290_3* pLocal8 = (Object_143662290_3*)(&tLocal4.a00[nLocal7]);
                void* pLocal9 = pLocal8->p00;
                switch ((long long)pLocal9)
                {
                case 0:
                    break;
                case 1:
                {
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
                    D2_ASSERT_TEXT(pLocal8->p08, "entry.lpOverlapped");
                    Object_143662290_4* pLocal10 = (Object_143662290_4*)pLocal8->p08;
                    if (pLocal10->n30 == 997)
                    {
                        int nLocal11 = GetOverlappedResult(pLocal10->p20, &pLocal10->n00, &pLocal10->n34, 0);
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
                        D2_ASSERT_TEXT((nLocal11 || GetLastError() != 997), "readResult || GetLastError() != ERROR_IO_PENDING");
                        pLocal10->n30 = nLocal11 ? 0 : GetLastError();
                    }
                    sub_00000001436627F0((Object_1436627F0_1**)pLocal1, (Object_1436627F0*)pLocal10);
                    break;
                }
                case 2:
                    break;
                default:
                    LogWrite("aio", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp", 654, "Encountered unknown completion key (%u), skipping.", *(int*)((char*)&pLocal9 + 0));
                }
            }
        }
        if (sub_00000001403387D0(&pLocal1->n30, 5))
        {
            break;
        }
    }
    return 0;
}
