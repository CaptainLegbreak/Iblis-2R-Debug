// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BB33A0;
struct Object_142BB33A0_1;
struct Object_142BB33A0_2;
struct Object_142BB33A0
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142BB33A0_1
{
    float f00;                          // 0x00
};
struct Object_142BB33A0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000142C36700(void*);   // 0x0000000142C36700

// 0x0000000142BB33A0
void* sub_0000000142BB33A0(Object_142BB33A0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->f00 = ((Object_142BB33A0_1*)sub_0000000142C36700(pArg2))->f00;
    pArg1->n04 = ((Object_142BB33A0_2*)sub_0000000140352CE0(pArg3))->n00;
    return pArg1;
}
