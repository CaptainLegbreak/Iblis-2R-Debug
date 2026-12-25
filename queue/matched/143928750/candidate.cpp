// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439289C0;
struct Object_143928750;
struct Object_143928750
{
    void* p00;                          // 0x00
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001439289C0(Object_1439289C0*);   // 0x00000001439289C0

// 0x0000000143928750
void* sub_0000000143928750(Object_143928750* pArg1)
{
    void* pLocal1 = operator new(72);
    pArg1->p00 = pLocal1 ? sub_00000001439289C0((Object_1439289C0*)pLocal1) : 0;
    return pArg1;
}
