// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143550780;
struct Object_143550780
{
    void* p00;                          // 0x00
};

void sub_0000000142A3D5B0(void*);   // 0x0000000142A3D5B0
void* sub_0000000143550020(void*, int);   // 0x0000000143550020

// 0x0000000143550780
void* sub_0000000143550780(Object_143550780* pArg1)
{
    void* pLocal1 = pArg1->p00;
    if (pLocal1 != pArg1)
    {
        sub_0000000142A3D5B0(pLocal1);
        return sub_0000000143550020(pLocal1, 16);
    }
    return 0;
}
