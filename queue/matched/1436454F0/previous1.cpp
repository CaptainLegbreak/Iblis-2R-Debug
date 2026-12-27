// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436454F0;
struct Object_1436454F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436454F0
void sub_00000001436454F0(Object_1436454F0* pArg1)
{
    unsigned long long nLocal1 = (long long)((char*)pArg1->p10 - (char*)pArg1->p00) >> 3 << 1;
    unsigned long long nLocal2 = (long long)((char*)pArg1->p08 - (char*)pArg1->p00) >> 3;
    void* pLocal3 = new long long[nLocal1];
    memcpy(pLocal3, pArg1->p00, nLocal2 << 3);
    pArg1->p08 = (void**)pLocal3 + (nLocal2);
    pArg1->p10 = (void**)pLocal3 + (nLocal1);
    if (pArg1->p00 != &pArg1->n18)
    {
        delete[] (char*)pArg1->p00;
    }
    pArg1->p00 = pLocal3;
}
