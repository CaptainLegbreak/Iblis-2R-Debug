// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A21F00;
struct Object_142A21F00
{
    void* p00;                          // 0x00
};

void sub_0000000142A1FE60(void*, void*);   // 0x0000000142A1FE60

// 0x0000000142A21F00
void* sub_0000000142A21F00(void* pArg1, Object_142A21F00* pArg2, void* pArg3)
{
    sub_0000000142A1FE60(pArg1, &pArg3);
    pArg2->p00 = pArg3;
    return pArg2;
}
