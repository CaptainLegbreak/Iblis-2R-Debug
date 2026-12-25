// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3D4C0;
struct Object_142A3D4C0
{
    void* p00;                          // 0x00
};

void* sub_0000000142A3BEB0(void*, int);   // 0x0000000142A3BEB0

// 0x0000000142A3D4C0
void* sub_0000000142A3D4C0(void* pArg1, Object_142A3D4C0* pArg2)
{
    void* pLocal1 = pArg2->p00;
    return pLocal1 != pArg1 ? sub_0000000142A3BEB0(pLocal1, 0) : 0;
}
