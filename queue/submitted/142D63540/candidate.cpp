// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D63540;
struct Object_142D63540
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000142D68220(void*, void*);   // 0x0000000142D68220

// 0x0000000142D63540
void* sub_0000000142D63540(Object_142D63540* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1;
    while ((pLocal1 = (void*)nArg3, --nArg3, pLocal1 > (void*)0))
    {
        void* pLocal2 = pArg1;
        pArg1 = (Object_142D63540*)(&pArg1->n08);
        sub_0000000142D68220(pLocal2, pArg2);
    }
    return pArg1;
}
