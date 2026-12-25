// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437CB180;
struct Object_1437CB180
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x00000001437CB180
void* sub_00000001437CB180(Object_1437CB180* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (void*)((char*)pArg3 - (char*)pArg2);
    return pArg1;
}
