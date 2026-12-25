// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140608430;
struct Object_140608430_1;
struct Object_140608430
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140608430_1
{
    int n00;                            // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001406083F0(int*, void*);   // 0x00000001406083F0

// 0x0000000140608430
void* sub_0000000140608430(Object_140608430* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406083F0((int*)pArg1, sub_0000000140352C80(pArg3));
    pArg1->n04 = ((Object_140608430_1*)sub_0000000140352C80(pArg2))->n00;
    return pArg1;
}
