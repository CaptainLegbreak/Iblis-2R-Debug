// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439BE730;
struct Object_1439BE730_1;
struct Object_1439BE730
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1439BE730_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140F7FFC0(void*, void*);   // 0x0000000140F7FFC0

// 0x00000001439BE730
void* sub_00000001439BE730(Object_1439BE730* pArg1, Object_1439BE730_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140F7FFC0(pLocal1, &pArg2->n10);
    return pArg1;
}
