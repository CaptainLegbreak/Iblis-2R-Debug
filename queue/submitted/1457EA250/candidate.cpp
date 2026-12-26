// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall FormatMessageA(int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcessHeap();
extern "C" __declspec(dllimport) void __stdcall HeapFree(void*, int, void*);
extern "C" __declspec(dllimport) void __stdcall SetLastError(int);
struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_1457F0D50;
struct Object_1457F0D50_1;
struct Object_1457F10F0;
struct Object_1457F1F20;
struct Object_1457EA250;
struct Object_1457EA250_1;
struct Object_1457EA250_2;
struct Object_1457EA250_3;
struct Object_1457EA250_4;
struct Object_1457EA250_5;
struct Object_1457EA250
{
    long long _unk0x00[5];
};
struct Object_1457EA250_1
{
    long long _unk0x00[5];
};
struct Object_1457EA250_2
{
    void* _unk0x00[4];
};
struct Object_1457EA250_3
{
    long long _unk0x00[5];
};
struct Object_1457EA250_4
{
    long long _unk0x00[5];
};
struct Object_1457EA250_5
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

extern void* g_00000001494ABDB0;   // 0x00000001494ABDB0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void sub_0000000140781A80(void*);   // 0x0000000140781A80
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void sub_00000001433757C0(void*);   // 0x00000001433757C0
void sub_0000000143790370(void*);   // 0x0000000143790370
void* sub_00000001457D2340(void*, void*, ...);   // 0x00000001457D2340
void* sub_00000001457F0D50(Object_1457F0D50*, int, Object_1457F0D50_1*, unsigned char);   // 0x00000001457F0D50
void sub_00000001457F10F0(Object_1457F10F0*);   // 0x00000001457F10F0
void* sub_00000001457F1F20(Object_1457F1F20*);   // 0x00000001457F1F20

// 0x00000001457EA250
void sub_00000001457EA250(Object_1457EA250_5* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    if (false)
    {
        sub_0000000140781A80(pArg2);
    }
    if (false)
    {
        sub_00000001433757C0(&nArg3);
    }
    if (false)
    {
        sub_0000000143790370(&nArg4);
    }
    if (false)
    {
        sub_0000000140781A80(pArg5);
    }
    if (nArg4 && nArg4 != nArg3)
    {
        int nLocal1 = nArg4;
        Object_1457EA250 tLocal3;
        void* pLocal2 = sub_000000014144B080(&tLocal3, pArg2, (void*)":gle");
        sub_00000001457EA250(pArg1, pLocal2, nLocal1, 0, pArg5);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    unsigned char nLocal4 = 0;
    Object_1457EA250_1 tLocal5;
    InlineString16(&tLocal5);
    if (nArg3 < 0)
    {
        void* pLocal6 = 0;
        if (!FormatMessageA(0x13FF, 0, nArg3, 0x400, &pLocal6, 0, 0) && pLocal6)
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal5), pLocal6);
            nLocal4 = 1;
            void* pLocal7 = pLocal6;
            void* pLocal8 = GetProcessHeap();
            HeapFree(pLocal8, 0, pLocal7);
            pLocal6 = 0;
        }
    }
    if ((!nLocal4 || sub_00000001403975D0(&tLocal5)) && nArg3 < 0)
    {
        Object_1457EA250_2 tLocal9;
        sub_00000001457F0D50((Object_1457F0D50*)(&tLocal9), nArg3, 0, 0);
        sub_0000000140387B90((LootFilterString*)(&tLocal5), sub_00000001457F1F20((Object_1457F1F20*)(&tLocal9)));
        nLocal4 = 1;
        sub_00000001457F10F0((Object_1457F10F0*)(&tLocal9));
    }
    if (!nLocal4 || sub_00000001403975D0(&tLocal5))
    {
        nLocal4 = 1;
        switch (nArg3)
        {
        case 262148:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_S_TIMEDOUT'");
            break;
        case -2147217400:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_INVALID_PARAMETER'");
            break;
        case -2147217402:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_OUT_OF_MEMORY'");
            break;
        case -2147217379:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_UNEXPECTED'");
            break;
        case -2147217387:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_TRANSPORT_FAILURE'");
            break;
        case -2147217405:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_ACCESS_DENIED'");
            break;
        case -2147217407:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_FAILED'");
            break;
        case -2147217392:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_INVALID_CLASS'");
            break;
        case -2147217357:
            sub_0000000140387B90((LootFilterString*)(&tLocal5), (void*)"'WBEM_E_SHUTTING_DOWN'");
            break;
        default:
        {
            nLocal4 = 0;
            if (nArg3 < 0)
            {
                    Object_1457EA250_3 tLocal10;
                String_000000014005D040(&tLocal5, sub_00000001457D2340(&tLocal10, (void*)"0x%08X", nArg3));
                FreeBuffer(*(Buffer*)(&tLocal10));
                nLocal4 = 1;
            }
        }
        }
    }
    if (nLocal4)
    {
        void* pLocal11 = g_00000001494ABDB0;
        Object_1457EA250_4 tLocal13;
        void* pLocal12 = sub_00000001408F06E0(sub_0000000140583050(sub_00000001408F06E0(sub_0000000140583050(sub_0000000140583090(&tLocal13, (void*)"error: ", pArg2), (void*)": "), pArg5), (void*)": "), &tLocal5);
        sub_000000014038C1A0(&pArg1->n30, (Object_14038C1A0*)sub_0000000140583050(pLocal12, pLocal11));
        FreeBuffer(*(Buffer*)(&tLocal13));
    }
    SetLastError(0);
    FreeBuffer(*(Buffer*)(&tLocal5));
}
