// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050A650;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Bits64_63_1 { unsigned long long : 63; unsigned long long b : 1; };
struct Object_14050A650
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    unsigned char n18;                  // 0x18
};

void sub_00000001403955D0(void*, void*);   // 0x00000001403955D0
void* sub_0000000140395C30(void*, void*);   // 0x0000000140395C30

// 0x000000014050A650
void sub_000000014050A650(Object_14050A650* pArg1)
{
    if (pArg1->p08 < (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) && !(pArg1->n10 >> 63 & 1))
    {
        void* pLocal1;
        void* pLocal2;
        unsigned char nLocal3;
        if (pArg1->p08 <= (void*)0xC000)
        {
            pLocal1 = &pArg1->n18;
            pLocal2 = (void*)49152;
            nLocal3 = 1;
        }
        else
        {
            pLocal1 = pArg1->p08 ? sub_0000000140395C30(pArg1, pArg1->p08) : 0;
            pLocal2 = pArg1->p08;
            nLocal3 = 0;
        }
        sub_00000001403955D0(pArg1, pLocal1);
        pArg1->p00 = pLocal1;
        ((Bits64_0_63*)&pArg1->n10)->b = (long long)pLocal2;
        ((Bits64_63_1*)&pArg1->n10)->b = (unsigned long long)(unsigned int)nLocal3;
    }
}
