// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435630A0;
struct Object_1435630A0
{
    void* p00;                          // 0x00
};

void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
void* sub_0000000143562B90(void*, int);   // 0x0000000143562B90

// 0x00000001435630A0
void* sub_00000001435630A0(Object_1435630A0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_0000000143562B90(pLocal1, 8);
    }
    return 0;
}
