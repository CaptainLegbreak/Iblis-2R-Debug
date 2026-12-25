// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101B5E0;
struct Object_14101B5E0
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* sub_00000001404EDC60(void*, void*);   // 0x00000001404EDC60

// 0x000000014101B5E0
void* sub_000000014101B5E0(Object_14101B5E0* pArg1, float fArg2, void* pArg3)
{
    pArg1->f00 = fArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001404EDC60(pLocal1, pArg3);
    return pArg1;
}
