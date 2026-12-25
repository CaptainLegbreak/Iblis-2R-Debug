// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFE2A0;
struct Object_142EFE2A0_1;
struct Object_142EFE2A0
{
    void* p00;                          // 0x00
};
struct Object_142EFE2A0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500

// 0x0000000142EFE2A0
float sub_0000000142EFE2A0(Object_142EFE2A0* pArg1, float fArg2, unsigned int nArg3)
{
    void* pLocal1 = pArg1->p00;
    return fArg2 + (float)(unsigned long long)((Object_142EFE2A0_1*)sub_0000000142EE6500(pLocal1, (void*)(unsigned long long)nArg3))->p20;
}
