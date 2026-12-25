// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368B270;
struct Object_14368B270
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

bool sub_000000014368B0A0(void*, void*);   // 0x000000014368B0A0

// 0x000000014368B270
int sub_000000014368B270(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14368B270* pLocal1 = (Object_14368B270*)pArg3;
    if (sub_000000014368B0A0(pArg2, pArg1))
    {
        pLocal1->p08 = pArg2;
        return 1;
    }
    return 0;
}
