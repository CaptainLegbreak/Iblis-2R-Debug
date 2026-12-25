// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143957FC0;
struct Object_143957FC0
{
    void* p00;                          // 0x00
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143957FC0
void* sub_0000000143957FC0(Object_143957FC0* pArg1)
{
    void* pLocal1 = sub_00000001437D56A0((void*)524296);
    pArg1->p00 = pLocal1;
    memset(pArg1->p00, 0, 0x80008);
    return pArg1;
}
