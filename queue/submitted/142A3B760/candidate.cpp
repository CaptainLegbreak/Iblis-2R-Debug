// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3B760;
struct Object_142A3B760
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x14];
    void* p28;                          // 0x28
};

void* sub_0000000142A3D4C0(void*, void*);   // 0x0000000142A3D4C0

// 0x0000000142A3B760
void* sub_0000000142A3B760(Object_142A3B760* pArg1)
{
    if (!pArg1->p28 || !pArg1->n10)
    {
        return 0;
    }
    void* pLocal1 = pArg1;
    return sub_0000000142A3D4C0(pLocal1, pArg1->p28);
}
