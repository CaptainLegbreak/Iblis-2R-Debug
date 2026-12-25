// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14394EA20;
struct Object_14394EA20
{
    void* p00;                          // 0x00
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014394EA20
void* sub_000000014394EA20(Object_14394EA20* pArg1)
{
    void* pLocal1 = sub_00000001437D56A0((void*)131072);
    pArg1->p00 = pLocal1;
    memset(pArg1->p00, 0, 0x20000);
    return pArg1;
}
