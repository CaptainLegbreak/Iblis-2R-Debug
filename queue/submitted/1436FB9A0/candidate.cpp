// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FB9A0;
struct Object_1436FB9A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void sub_00000001436FBB00(void*, void*);   // 0x00000001436FBB00
void* sub_00000001436FCB20(void*, void*, void*);   // 0x00000001436FCB20
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001436FB9A0
void* sub_00000001436FB9A0(Object_1436FB9A0* pArg1, void* topleft, void* bottomright)
{
    pArg1->p00 = topleft;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2;
    sub_00000001436FBB00(pLocal1, sub_00000001436FCB20(&pLocal2, &bottomright, &topleft));
    return pArg1;
}
