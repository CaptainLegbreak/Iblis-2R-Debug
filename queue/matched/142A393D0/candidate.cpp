// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25F30;
struct Object_142A393D0;
struct Object_142A393D0_1;
struct Object_142A393D0
{
    void* p00;                          // 0x00
};
struct Object_142A393D0_1
{
    int n00;
    char _unk0x04[0x3C];
    void* p40;                          // 0x40
    char _unk0x48[0x18];
    ~Object_142A393D0_1();   // 0x0000000142A39000
};
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

int sub_0000000142A241F0(Object_142A25F30*, int);   // 0x0000000142A241F0
void* sub_0000000142A39C70(void*, int);   // 0x0000000142A39C70

// 0x0000000142A393D0
void sub_0000000142A393D0(Object_142A393D0* pArg1, int nArg2)
{
    Object_142A393D0_1* pLocal1 = (Object_142A393D0_1*)pArg1->p00;
    for (; pLocal1; pLocal1 = (Object_142A393D0_1*)pArg1->p00)
    {
        pArg1->p00 = pLocal1->p40;
        (void)(sub_0000000142A241F0((Object_142A25F30*)pLocal1, nArg2) == pLocal1->n00 || nArg2);
        delete pLocal1;
        pLocal1 = 0;
    }
}
