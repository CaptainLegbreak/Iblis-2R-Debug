// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFDFE0;
struct Object_142EFDFE0_1;
struct Object_142EFDFE0
{
    void* p00;                          // 0x00
};
struct Object_142EFDFE0_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

void* sub_0000000142EE6500(void*, void*);   // 0x0000000142EE6500

// 0x0000000142EFDFE0
float sub_0000000142EFDFE0(Object_142EFDFE0* pArg1, float fArg2, unsigned int nArg3)
{
    void* pLocal1 = pArg1->p00;
    return fArg2 + (float)((Object_142EFDFE0_1*)sub_0000000142EE6500(pLocal1, (void*)(unsigned long long)nArg3))->n14;
}
