// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A51A0;
struct Object_1435A51A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
};


// 0x00000001435A51A0
bool sub_00000001435A51A0(Object_1435A51A0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = (char*)pArg1->p10 + pArg1->n38;
    void* pLocal3 = &((char*)pLocal2)[pArg1->n3C];
    return pLocal1 > pLocal2 && pLocal1 < pLocal3;
}
