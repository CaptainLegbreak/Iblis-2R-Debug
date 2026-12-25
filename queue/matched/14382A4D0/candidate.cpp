// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382A4D0;
struct Bits64_0_2 { unsigned long long b : 2; };
struct Bits64_2_62 { unsigned long long : 2; unsigned long long b : 62; };
struct Object_14382A4D0
{
    void* p00;                          // 0x00
};


// 0x000000014382A4D0
void* sub_000000014382A4D0(Object_14382A4D0* pArg1, int nArg2, unsigned long long nArg3)
{
    ((Bits64_0_2*)&pArg1->p00)->b = (long long)nArg2;
    ((Bits64_2_62*)&pArg1->p00)->b = nArg3 >> 2;
    return pArg1;
}
