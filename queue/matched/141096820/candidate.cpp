// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410907C0;
struct Object_141096820;
struct Object_141096820
{
    void* p00;                          // 0x00
};

void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920

// 0x0000000141096820
void* sub_0000000141096820(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    sub_00000001410907C0((Object_1410907C0*)pArg1, ((Object_141096820*)sub_0000000141092920(pLocal1, pArg2))->p00);
    return pArg1;
}
