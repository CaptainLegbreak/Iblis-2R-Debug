// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DFEFA0;
struct Object_142DFEFA0
{
    char _unk0x00[0x4EC];
    int n4EC;                           // 0x4EC
};

void sub_0000000142E38060(void*, void*, void*, void*);   // 0x0000000142E38060
void sub_0000000142E39B00(void*, void*, void*, void*);   // 0x0000000142E39B00

// 0x0000000142DFEFA0
void sub_0000000142DFEFA0(Object_142DFEFA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1->n4EC)
    {
        sub_0000000142E38060(pArg1, pArg2, pArg3, pArg4);
        return;
    }
    sub_0000000142E39B00(pArg1, pArg2, pArg3, pArg4);
}
