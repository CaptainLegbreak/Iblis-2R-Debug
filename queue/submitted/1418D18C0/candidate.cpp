// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Tag;
struct Object_1418D18C0;
struct Tag;
struct Object_1418D18C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001418D18C0
bool sub_00000001418D18C0(Object_1418D18C0* pArg1, unsigned long long nArg2)
{
    if (nArg2 <= (unsigned long long)((long long)((char*)pArg1->p10 - (char*)pArg1->p00) >> 3))
    {
        return true;
    }
    void* pLocal1 = (void*)((long long)((char*)pArg1->p08 - (char*)pArg1->p00) >> 3);
    void* pLocal2 = (void*)((long long)((char*)pArg1->p08 - (char*)pArg1->p10) >> 3);
    unsigned long long nLocal3 = (long long)pLocal1 << 1;
    while (nLocal3 < nArg2 + (long long)pLocal2)
    {
        nLocal3 *= 2;
    }
    void* pLocal4 = pArg1->p00;
    void* pLocal5 = new (*(const Tag*)g_00000001483CA1F1) long long[nLocal3];
    if (!pLocal5)
    {
        pArg1->p00 = 0;
        pArg1->p08 = 0;
        pArg1->p10 = 0;
        return false;
    }
    void* pLocal6 = pArg1->p10;
    pArg1->p00 = pLocal5;
    pArg1->p08 = (void**)pLocal5 + (nLocal3);
    pArg1->p10 = (char*)pArg1->p08 - ((long long)pLocal2 << 3);
    memcpy(pArg1->p10, pLocal6, (long long)pLocal2 << 3);
    delete[] (char*)pLocal4;
    return true;
}
