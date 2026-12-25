// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14161E960;
struct Object_14161E960
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    char _unk0x14D4[0x18];
    int n14EC;                          // 0x14EC
    unsigned char n14F0;                // 0x14F0
    char _unk0x14F1[0x7];
    void* p14F8;                        // 0x14F8
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014161E960
void sub_000000014161E960(Object_14161E960* pArg1)
{
    if (!pArg1->n14F0)
    {
        if (pArg1->n14EC <= 0)
        {
            pArg1->n14EC = pArg1->n14D0;
        }
        pArg1->n14F0 = 1;
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        pArg1->p14F8 = pLocal1;
    }
}
