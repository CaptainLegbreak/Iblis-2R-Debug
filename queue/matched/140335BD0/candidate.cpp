// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Element;
struct D2ElementVector_14041C860;
struct Object_140335BD0;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_140335BD0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

D2Element* sub_0000000140336180(D2ElementVector_14041C860*, unsigned long long);   // 0x0000000140336180

// 0x0000000140335BD0
D2Element* sub_0000000140335BD0(Object_140335BD0* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) / 2;
    if (nLocal1 < nArg2)
    {
        nLocal1 = nArg2;
    }
    ((Bits64_0_63*)&pArg1->p10)->b = nLocal1;
    return sub_0000000140336180((D2ElementVector_14041C860*)pArg1, nLocal1);
}
