// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B402B0;
struct Object_144B402B0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_0000000140486560(void*, void*);   // 0x0000000140486560

// 0x0000000144B402B0
void sub_0000000144B402B0(Object_144B402B0* pArg1, unsigned long long nArg2)
{
    void* pLocal1 = sub_000000014039A0F0(&pArg1->n28);
    if (pLocal1 < (void*)nArg2)
    {
        while (pLocal1 < (void*)nArg2)
        {
            pLocal1 = (void*)((long long)pLocal1 << 1);
        }
        void* pLocal2 = &pArg1->n28;
        sub_0000000140486560(pLocal2, pLocal1);
    }
}
