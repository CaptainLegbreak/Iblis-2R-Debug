// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1070;
struct Object_1412D1070_1;
struct Object_1412D1070
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x457];
    unsigned char n458;                 // 0x458
};
struct Object_1412D1070_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x457];
    unsigned char n458;                 // 0x458
};

void* sub_000000014101EBF0(void*, void*);   // 0x000000014101EBF0
void sub_00000001412CF5D0(void*, void*);   // 0x00000001412CF5D0

// 0x00000001412D1070
void* sub_00000001412D1070(Object_1412D1070* pArg1, Object_1412D1070_1* pArg2)
{
    sub_00000001412CF5D0(&pArg1->n00, &pArg2->n00);
    sub_000000014101EBF0(&pArg1->n458, &pArg2->n458);
    return pArg1;
}
