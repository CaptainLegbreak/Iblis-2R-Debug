// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1890;
struct Object_1412D1890_1;
struct Object_1412D1890
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                  // 0x60
};
struct Object_1412D1890_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                  // 0x60
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* sub_000000014101EBF0(void*, void*);   // 0x000000014101EBF0

// 0x00000001412D1890
void* sub_00000001412D1890(Object_1412D1890* pArg1, Object_1412D1890_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    Inner_1404B0A80(&pArg1->n08, &pArg2->n08);
    sub_000000014101EBF0(&pArg1->n60, &pArg2->n60);
    return pArg1;
}
