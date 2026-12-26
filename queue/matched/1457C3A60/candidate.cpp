// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall select(int, void*, void*, void*, void*);
struct Buffer;
struct Object_1436715D0;
struct Object_1436715D0_3;
struct Object_1436715D0_4;
struct Object_143672030;
struct Object_1457C3A60;
struct Object_1457C3A60_1;
struct Object_1457C3A60_2;
struct Object_1457C3A60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x204];
    int n220;                           // 0x220
    char _unk0x224[0x204];
    int n428;                           // 0x428
    char _unk0x42C[0x204];
    int n630;                           // 0x630
    int n634;                           // 0x634
    int n638;                           // 0x638
    char _unk0x63C[0x4];
    unsigned char n640;                 // 0x640
};
struct Object_1457C3A60_1
{
    void* _unk0x00[5];
};
struct Object_1457C3A60_2
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int sub_00000001436715D0(Object_1436715D0*, Object_1436715D0_3*, Object_1436715D0_4*, void*, int*);   // 0x00000001436715D0
int sub_0000000143672030(Object_143672030*, void*);   // 0x0000000143672030
void sub_000000014378FC30(void*);   // 0x000000014378FC30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_00000001457C3410(void*, int, void*);   // 0x00000001457C3410
int sub_00000001457C8ED0(void*);   // 0x00000001457C8ED0

// 0x00000001457C3A60
int sub_00000001457C3A60(Object_1457C3A60* pArg1)
{
    int nLocal2 = -1;
    int nLocal1 = 0;
    pArg1->n18 = 0;
    pArg1->n220 = 0;
    pArg1->n428 = 0;
    pArg1->n630 = -1;
    pArg1->n634 = 0;
    pArg1->n638 = 0x186A0;
    int nLocal3 = sub_0000000143672030((Object_143672030*)pArg1->p08, &nLocal2);
    if (nLocal3)
    {
        Object_1457C3A60_1 tLocal4;
        unsigned char nLocal5;
        String_143E5C680(&tLocal4, (void const*)"PrepareForCurlMultiPerform: curl_multi_timeout", (unsigned long long)Allocator_143E5C680(&nLocal5));
        sub_00000001457C3410(pArg1, nLocal3, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 338, "curl_multi_timeout returned %d milliseconds", nLocal2);
    }
    if (nLocal2 > 0)
    {
        if (nLocal2 >= 1000)
        {
            pArg1->n634 = 1;
            pArg1->n638 = 0;
        }
        else
        {
            pArg1->n634 = nLocal2 / 1000;
            pArg1->n638 = nLocal2 % 1000 * 1000;
            if (!pArg1->n634 && pArg1->n638 < 0x186A0)
            {
                pArg1->n634 = 0;
                pArg1->n638 = 0x186A0;
            }
        }
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 359, "We are using %d and %d microseconds", pArg1->n634, pArg1->n638);
    }
    if (!nLocal2)
    {
        return sub_00000001457C8ED0(&pArg1->n640);
    }
    int nLocal6 = sub_00000001436715D0((Object_1436715D0*)pArg1->p08, (Object_1436715D0_3*)(&pArg1->n18), (Object_1436715D0_4*)(&pArg1->n220), &pArg1->n428, &pArg1->n630);
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 369, "curl_multi_fdset returned %d and maxfd is %d", nLocal6, pArg1->n630);
    }
    if (nLocal6)
    {
        unsigned char nLocal8;
        Object_1457C3A60_2 tLocal7;
        String_143E5C680(&tLocal7, (void const*)"PrepareForCurlMultiPerform: curl_multi_fdset", (unsigned long long)Allocator_143E5C680(&nLocal8));
        sub_00000001457C3410(pArg1, nLocal6, &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal7));
        return -1;
    }
    if (pArg1->n630 == -1)
    {
        void* pLocal9 = sub_00000001403622E0((void*)100);
        sub_000000014378FC30(pLocal9);
        nLocal1 = 0;
    }
    else
    {
        nLocal1 = select(pArg1->n630 + 1, &pArg1->n18, &pArg1->n220, &pArg1->n428, &pArg1->n634);
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 388, "select returned %d when maxfd is %d", nLocal1, pArg1->n630);
    }
    return nLocal1;
}
