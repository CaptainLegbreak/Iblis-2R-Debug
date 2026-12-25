// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A47950;
struct Object_142A40390;
struct Object_142A40390
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned int n18;                   // 0x18
};

bool sub_0000000142A47950(Object_142A47950*);   // 0x0000000142A47950

// 0x0000000142A40390
void* sub_0000000142A40390(Object_142A40390* pArg1)
{
    if (sub_0000000142A47950((Object_142A47950*)pArg1))
    {
        return &((char*)pArg1->p08)[pArg1->n18];
    }
    return 0;
}
