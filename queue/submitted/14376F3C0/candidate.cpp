// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376F3C0;
struct Object_14376F3C0
{
    void* p00;                          // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001437B7D00(void*, void*, int, void*);   // 0x00000001437B7D00

// 0x000000014376F3C0
int sub_000000014376F3C0(void* pArg1, Object_14376F3C0* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014033DC20(pArg1);
    void* pLocal3;
    int nLocal2 = sub_00000001437B7D00(pLocal1, &pLocal3, nArg3, 0);
    if (pArg2)
    {
        pArg2->p00 = (void*)((char*)pLocal3 - (char*)pLocal1);
    }
    return nLocal2;
}
