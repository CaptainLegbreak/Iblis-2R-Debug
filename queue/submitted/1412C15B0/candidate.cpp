// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C15B0;
struct Object_1412C15B0_1;
struct Object_1412C15B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                  // 0x60
};
struct Object_1412C15B0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                  // 0x60
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_000000014101AEE0(void*, void*);   // 0x000000014101AEE0

// 0x00000001412C15B0
void* sub_00000001412C15B0(Object_1412C15B0* pArg1, Object_1412C15B0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001405D8620(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n60;
    sub_000000014101AEE0(pLocal2, &pArg2->n60);
    return pArg1;
}
