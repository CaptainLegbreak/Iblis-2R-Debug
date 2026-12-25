// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141780A50;
struct Object_141780A50_1;
struct Object_141780A50_2;
struct Object_141780A50_3;
struct Object_141780A50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_141780A50_1
{
    int n00;                            // 0x00
};
struct Object_141780A50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_141780A50_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_000000014176B490(void*);   // 0x000000014176B490

// 0x0000000141780A50
void* sub_0000000141780A50(Object_141780A50* pArg1, Object_141780A50_2* pArg2)
{
    pArg1->n00 = ((Object_141780A50_1*)sub_0000000140352D60(&pArg2->n00))->n00;
    pArg1->p08 = ((Object_141780A50_3*)sub_000000014176B490(&pArg2->n08))->p00;
    return pArg1;
}
