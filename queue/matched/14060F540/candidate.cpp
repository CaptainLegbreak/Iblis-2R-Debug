// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060F540;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_14060F540
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};

void sub_000000014060D710(void*);   // 0x000000014060D710
void sub_000000014060E0B0(void*, void*);   // 0x000000014060E0B0
void sub_000000014060E1A0(void*, void*);   // 0x000000014060E1A0
void* sub_000000014060E3C0(void*, void*);   // 0x000000014060E3C0

// 0x000000014060F540
void sub_000000014060F540(Object_14060F540* pArg1)
{
    if (pArg1->p08 < (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) && !(pArg1->n10 >> 63 & 1))
    {
        if (pArg1->p08 > (void*)0)
        {
            void* pLocal1 = sub_000000014060E3C0(pArg1, pArg1->p08);
            sub_000000014060E1A0(pArg1, pLocal1);
            sub_000000014060E0B0(pArg1, pLocal1);
            ((Bits64_0_63*)&pArg1->n10)->b = (long long)pArg1->p08;
            return;
        }
        sub_000000014060D710(pArg1);
        pArg1->n10 &= 0x8000000000000000ULL;
    }
}
