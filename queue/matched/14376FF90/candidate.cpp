// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376FF90;
struct Object_14376FF90
{
    void* p00;                          // 0x00
};

void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
float sub_00000001437B33F0(void*, void*, void*);   // 0x00000001437B33F0

// 0x000000014376FF90
float sub_000000014376FF90(void* pArg1, Object_14376FF90* pArg2)
{
    void* pLocal2 = sub_00000001433B29D0(pArg1);
    void* pLocal3;
    float fLocal1 = sub_00000001437B33F0(pLocal2, &pLocal3, 0);
    if (pArg2)
    {
        pArg2->p00 = (void*)((long long)((char*)pLocal3 - (char*)pLocal2) >> 1);
    }
    return fLocal1;
}
