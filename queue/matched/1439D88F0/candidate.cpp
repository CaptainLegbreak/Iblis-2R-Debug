// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D63D0_1;
struct Object_1439D65A0;
struct Object_1439D7300_1;
struct Object_1439D88F0;
struct Object_1439D88F0_1;
struct Object_1439D88F0_2;
struct Object_1439D88F0_3;
struct Object_1439D88F0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1439D88F0_3
{
    int _unk0x00[3];
};
struct Object_1439D88F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0xB8C];
    long long aB90[32];
    Object_1439D88F0_3 aC90[1];
};
struct Object_1439D88F0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
};

extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern void* g_000000014B0E7EE8;   // 0x000000014B0E7EE8
extern int g_000000014B0E82E0[];   // 0x000000014B0E82E0
void sub_00000001439D5F60(void*, int);   // 0x00000001439D5F60
int sub_00000001439D63D0(Object_1439D63D0_1*, long long);   // 0x00000001439D63D0
void sub_00000001439D65A0(Object_1439D65A0*, unsigned int*, void*);   // 0x00000001439D65A0
void* sub_00000001439D6CB0(void*, void*);   // 0x00000001439D6CB0
void* sub_00000001439D8170(Object_1439D7300_1*, unsigned long long);   // 0x00000001439D8170
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D88F0
void* sub_00000001439D88F0(Object_1439D88F0_1* pArg1, Object_1439D88F0* pArg2)
{
    pArg2 = (Object_1439D88F0*)(&pArg2->n20);
    unsigned long long nLocal2 = (unsigned long long)pArg2 >> (long long)(long long)g_000000014B0E7EE8;
    if ((long long)pArg2 & *(long long*)&g_000000014B0E7EE0 - 1)
    {
        ++nLocal2;
    }
    unsigned long long nLocal3 = nLocal2 - 1;
    if (!pArg1->aB90[nLocal3])
    {
        sub_00000001439D63D0((Object_1439D63D0_1*)pArg1, nLocal3 + 123);
    }
    Object_1439D88F0_2* pLocal1 = (Object_1439D88F0_2*)sub_00000001439D8170((Object_1439D7300_1*)pArg1, nLocal2);
    if (!pLocal1)
    {
        pLocal1 = (Object_1439D88F0_2*)sub_00000001439D6CB0(pArg1, (void*)nLocal2);
    }
    (long long)((pLocal1->n06 >> 9 & 127) + 1) == nLocal2 || (_wassert(L"(size_t)SPAN_COUNT(span->flags) == span_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 0x49F), 0);
    pLocal1->n04 = (unsigned short)(nLocal3 + 123);
    sub_00000001439D5F60(&pLocal1->n00, pArg1->n00);
    sub_00000001439D65A0((Object_1439D65A0*)(&pArg1->aC90[nLocal3]), (unsigned int*)((int*)g_000000014B0E82E0 + (nLocal3)), (void*)nLocal2);
    return &pLocal1->n20;
}
