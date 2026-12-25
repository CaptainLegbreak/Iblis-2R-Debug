// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437769C0;
struct Object_1437769C0_1;
struct Object_1437769C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1437769C0_1
{
    Object_1437769C0* p00;              // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001437769C0
void* sub_00000001437769C0(void* pArg1, Object_1437769C0_1* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1) + 1;
    void* pLocal2 = pArg2->p00->p08;
    void* pLocal3 = ((void* (*)(void*, void*, int))pLocal2)(pArg2, (void*)nLocal1, 16);
    memcpy(pLocal3, pArg1, nLocal1);
    return pLocal3;
}
