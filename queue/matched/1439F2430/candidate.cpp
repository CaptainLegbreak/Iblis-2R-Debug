// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439F2530;
struct Object_1439F2430;
struct Object_1439F2430
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_00000001439F2530(Object_1439F2530*);   // 0x00000001439F2530

// 0x00000001439F2430
float sub_00000001439F2430(Object_1439F2430* pArg1)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p00;
    sub_00000001439F2530((Object_1439F2530*)pArg1);
    void* pLocal3 = (void*)((char*)pArg1->p00 - (char*)pLocal2);
    void* pLocal4 = (void*)((char*)pArg1->p08 - (char*)pLocal1);
    return !pLocal4 ? -1.0f : (float)(unsigned long long)((char*)pLocal4 - (char*)pLocal3) * 100.0f / (float)(unsigned long long)pLocal4;
}
