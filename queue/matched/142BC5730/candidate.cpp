// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BC5730;
struct Object_142BC5730_1;
struct Object_142BC5730_2;
struct Object_142BC5730
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142BC5730_1
{
    int n00;                            // 0x00
};
struct Object_142BC5730_2
{
    long long _unk0x00[2];
};

void* sub_0000000141245A10(void*);   // 0x0000000141245A10
void* sub_0000000142C36C60(void*);   // 0x0000000142C36C60

// 0x0000000142BC5730
void* sub_0000000142BC5730(Object_142BC5730* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_142BC5730_1*)sub_0000000141245A10(pArg2))->n00;
    *(Object_142BC5730_2*)(&pArg1->n04) = *(Object_142BC5730_2*)sub_0000000142C36C60(pArg3);
    return pArg1;
}
