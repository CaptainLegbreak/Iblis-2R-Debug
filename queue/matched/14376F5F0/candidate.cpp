// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376F5F0;
struct Object_14376F5F0
{
    void* p00;                          // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_00000001437B25F0(void*, void*, void*);   // 0x00000001437B25F0

// 0x000000014376F5F0
float sub_000000014376F5F0(void* pArg1, Object_14376F5F0* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(pArg1);
    void* pLocal3;
    float fLocal2 = sub_00000001437B25F0(pLocal1, &pLocal3, 0);
    if (pArg2)
    {
        pArg2->p00 = (void*)((char*)pLocal3 - (char*)pLocal1);
    }
    return fLocal2;
}
