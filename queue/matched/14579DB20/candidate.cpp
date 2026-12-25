// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14579DB20;
struct Object_14579DB20_1;
struct Object_14579DB20_2;
struct Object_14579DB20_3;
struct Object_14579DB20
{
    long long _unk0x00[5];
};
struct Object_14579DB20_1
{
    long long _unk0x00[1];
};
struct Object_14579DB20_2
{
    int n00;                            // 0x00
};
struct Object_14579DB20_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_00000001450D7AB0(void*);   // 0x00000001450D7AB0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_000000014579DCF0(void*, void*, void*);   // 0x000000014579DCF0
void* sub_000000014579E740(void*, void*, int);   // 0x000000014579E740

// 0x000000014579DB20
bool sub_000000014579DB20(Object_14579DB20_3* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    Object_14579DB20 tLocal1;
    String_143E5C680(&tLocal1, (void const*)"GDP-MaxTransactionSize", (unsigned long long)Allocator_143E5C680(&nLocal2));
    Object_14579DB20_1 tLocal3;
    sub_000000014579DCF0(&tLocal3, pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    if (!sub_00000001406A37A0(&tLocal3))
    {
        unsigned char nLocal4 = 0;
        sub_0000000140446210(&tLocal3);
        return *(bool*)&nLocal4;
    }
    void* pLocal5 = ((Object_14579DB20_2*)sub_00000001406A3800(&tLocal3))->n00 < (int)(long long)sub_00000001450D7AB0(&pArg1->n10) ? (void*)((long long)sub_00000001450D7AB0(&pArg1->n10) * 5) : (void*)(long long)((Object_14579DB20_2*)sub_00000001406A3800(&tLocal3))->n00;
    void* pLocal6 = &pArg1->n18;
    void* pLocal7 = sub_000000014579E740(pLocal6, pLocal5, 5);
    if (pLocal7 != pLocal5 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
    {
        LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\retry_policy.cpp", 118, "new MaxHttpTransactionSize: %zu", pLocal5);
    }
    bool nLocal8 = pLocal7 != pLocal5;
    sub_0000000140446210(&tLocal3);
    return (bool)nLocal8;
}
