// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14394E9C0;
struct Object_14394E9C0
{
    void* p00;                          // 0x00
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014394E9C0
void* sub_000000014394E9C0(Object_14394E9C0* pArg1)
{
    void* pLocal1 = sub_00000001437D56A0((void*)8192);
    pArg1->p00 = pLocal1;
    memset(pArg1->p00, 0, 0x2000);
    return pArg1;
}
