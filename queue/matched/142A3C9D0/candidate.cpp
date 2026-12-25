// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3C9D0;
struct Object_142A3C9D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000142A3BEB0(void*, int);   // 0x0000000142A3BEB0

// 0x0000000142A3C9D0
void* sub_0000000142A3C9D0(Object_142A3C9D0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    return pLocal1 != pArg1 ? sub_0000000142A3BEB0(pLocal1, 0) : 0;
}
