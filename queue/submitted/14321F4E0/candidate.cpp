// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321F4E0;
struct Object_14321F4E0_1;
struct Object_14321F4E0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x2E1];
    unsigned char n315;                 // 0x315
};
struct Object_14321F4E0_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014321F4E0
void sub_000000014321F4E0(Object_14321F4E0* pArg1, void* pArg2)
{
    int nLocal1 = ((int*)pArg2)[0];
    if (nLocal1 <= 0 || nLocal1 > pArg1->n30)
    {
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
        return;
    }
    int nLocal2 = ((int*)pArg1->p28)[pArg1->n30 - nLocal1];
    memcpy(&((Object_14321F4E0_1*)((int*)pArg1->p28 + (pArg1->n30 - nLocal1)))->n00, (int*)pArg1->p28 + (pArg1->n30 - nLocal1 + 1), (long long)(nLocal1 - 1) << 2);
    ((int*)pArg1->p28)[pArg1->n30 - 1] = nLocal2;
}
