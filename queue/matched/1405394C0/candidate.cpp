// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405394C0;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1405394C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000140366C50(void*, void*);   // 0x0000000140366C50
void sub_0000000140367810(void*, void*);   // 0x0000000140367810
void* sub_0000000140367860(void*, void*);   // 0x0000000140367860
// iblis: differs the result is used here
void* sub_0000000140538FE0(void*, void*);   // 0x0000000140538FE0

// 0x00000001405394C0
void* sub_00000001405394C0(Object_1405394C0* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_0000000140366C50(pArg1, pArg3);
    void* pLocal1 = sub_0000000140367860(pArg1, (void*)nArg2);
    sub_0000000140538FE0(pLocal1, (int*)pLocal1 + (nArg2));
    sub_0000000140367810(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}
