// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435330A0;
struct Object_1435330A0
{
    void* p00;                          // 0x00
};

void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
void* sub_000000014352FC10(void*, int);   // 0x000000014352FC10

// 0x00000001435330A0
void* sub_00000001435330A0(Object_1435330A0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_000000014352FC10(pLocal1, 64);
    }
    return 0;
}
