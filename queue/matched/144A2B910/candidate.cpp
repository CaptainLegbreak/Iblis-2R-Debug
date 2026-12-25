// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A2B910;
struct Object_144A2B910
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

bool sub_0000000144A2B660(void*, void*, void*);   // 0x0000000144A2B660

// 0x0000000144A2B910
void sub_0000000144A2B910(void* pArg1, Object_144A2B910* pArg2)
{
    if (pArg2->p10 != (void*)0x6544699180000004LL)
    {
        return;
    }
    sub_0000000144A2B660(pArg1, 0, pArg2->p18);
}
