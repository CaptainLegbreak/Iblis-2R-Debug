// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FDF560;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_142FDF560
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};

void sub_0000000142FDF0A0(void*);   // 0x0000000142FDF0A0
void sub_0000000142FDF2B0(void*, void*);   // 0x0000000142FDF2B0
void sub_0000000142FDF300(void*, void*);   // 0x0000000142FDF300
void* sub_0000000142FDF390(void*, void*);   // 0x0000000142FDF390

// 0x0000000142FDF560
void sub_0000000142FDF560(Object_142FDF560* pArg1)
{
    if (pArg1->p08 < (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) && !(pArg1->n10 >> 63 & 1))
    {
        if (pArg1->p08 > (void*)0)
        {
            void* pLocal1 = sub_0000000142FDF390(pArg1, pArg1->p08);
            if (pLocal1)
            {
                sub_0000000142FDF300(pArg1, pLocal1);
                sub_0000000142FDF2B0(pArg1, pLocal1);
                ((Bits64_0_63*)&pArg1->n10)->b = (long long)pArg1->p08;
            }
            return;
        }
        sub_0000000142FDF0A0(pArg1);
        pArg1->n10 &= 0x8000000000000000ULL;
    }
}
