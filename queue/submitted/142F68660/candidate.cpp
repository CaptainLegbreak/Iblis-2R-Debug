// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F68660;
struct Object_142F68660
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000142F686B0(void*);   // 0x0000000142F686B0

// 0x0000000142F68660
void sub_0000000142F68660(Object_142F68660* pArg1, void* pArg2)
{
    if (pArg1->p08 == pArg2)
    {
        return;
    }
    pArg1->p08 = pArg2;
    sub_0000000142F686B0(pArg1);
}
