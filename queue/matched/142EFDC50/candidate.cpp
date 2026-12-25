// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFDC50;
struct Object_142EFDC50_1;
struct Object_142EFDC50
{
    void* p00;                          // 0x00
};
struct Object_142EFDC50_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};

void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500

// 0x0000000142EFDC50
float sub_0000000142EFDC50(Object_142EFDC50* pArg1, float fArg2, unsigned int nArg3)
{
    void* pLocal1 = pArg1->p00;
    return fArg2 + ((Object_142EFDC50_1*)sub_0000000142EE6500(pLocal1, (void*)(unsigned long long)nArg3))->f08;
}
