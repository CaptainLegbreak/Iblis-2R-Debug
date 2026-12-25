// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14399E7C0;
struct Object_14399E7C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]

// 0x000000014399E7C0
void sub_000000014399E7C0(Object_14399E7C0* pArg1, int nArg2)
{
    void* pLocal1 = new int[(long long)nArg2];
    delete[] (char*)pArg1->p08;
    pArg1->n00 = nArg2;
    pArg1->p08 = pLocal1;
}
