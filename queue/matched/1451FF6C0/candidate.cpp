// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451FF6C0;
struct Object_1451FF6C0
{
    void* p00;                          // 0x00
};

void sub_00000001451FF570(void*, void*, void*);   // 0x00000001451FF570

// 0x00000001451FF6C0
void* sub_00000001451FF6C0(Object_1451FF6C0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    unsigned long long nLocal2 = (long long)((char*)pArg2 - (char*)pLocal1) >> 1;
    sub_00000001451FF570(pArg1, (void*)nLocal2, (void*)1);
    return (short*)pLocal1 + (nLocal2);
}
