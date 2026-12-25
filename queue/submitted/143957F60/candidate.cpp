// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143957F60;
struct Object_143957F60
{
    void* p00;                          // 0x00
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143957F60
void* sub_0000000143957F60(Object_143957F60* pArg1)
{
    void* pLocal1 = sub_00000001437D56A0((void*)262148);
    pArg1->p00 = pLocal1;
    memset(pArg1->p00, 0, 0x40004);
    return pArg1;
}
