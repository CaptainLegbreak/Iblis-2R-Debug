// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145365980;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_145365980
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_000000014337AD10(void*, void*);   // 0x000000014337AD10
void* sub_00000001433B27F0(void*, void*);   // 0x00000001433B27F0
// iblis: differs the result is used here
void* sub_00000001436EAE50(void*, void*);   // 0x00000001436EAE50
void sub_00000001436EBCD0(void*, void*);   // 0x00000001436EBCD0

// 0x0000000145365980
void* sub_0000000145365980(Object_145365980* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_000000014337AD10(pArg1, pArg3);
    void* pLocal1 = sub_00000001433B27F0(pArg1, (void*)nArg2);
    sub_00000001436EAE50(pLocal1, (short*)pLocal1 + (nArg2));
    sub_00000001436EBCD0(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}
