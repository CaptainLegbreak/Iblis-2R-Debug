// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E01E50;
struct Object_140E01E50
{
    char _unk0x00[0x42008];
    int n42008;                         // 0x42008
    char _unk0x4200C[0x4];
};

unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000140E01E50
void* sub_0000000140E01E50(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 32; ++nLocal1)
    {
        sub_000000014378F650(&((Object_140E01E50*)pArg1)[nLocal1]);
        ((Object_140E01E50*)pArg1)[nLocal1].n42008 = 0;
    }
    return pArg1;
}
