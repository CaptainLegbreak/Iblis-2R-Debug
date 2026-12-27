// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433BA210;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1433BA210
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void* sub_0000000140336120(void*, void*);   // 0x0000000140336120
// iblis: differs the result is used here
void sub_0000000140347710(void*, void*);   // 0x0000000140347710
void sub_00000001433B9A50(long long, long long, void*);   // 0x00000001433B9A50

// 0x00000001433BA210
void* sub_00000001433BA210(Object_1433BA210* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    sub_0000000140335350(pArg1, pArg4);
    void* pLocal1 = sub_0000000140336120(pArg1, (void*)nArg2);
    sub_00000001433B9A50((long long)pLocal1, (long long)((char*)pLocal1 + nArg2), pArg3);
    sub_0000000140347710(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}
