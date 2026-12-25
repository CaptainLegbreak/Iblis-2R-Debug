// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439541B0;
struct Object_1439541B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0

// 0x00000001439541B0
void* sub_00000001439541B0(Object_1439541B0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = 0;
    void* pLocal1 = sub_00000001437D56A0(pArg1->p00);
    pArg1->p08 = pLocal1;
    return pArg1;
}
