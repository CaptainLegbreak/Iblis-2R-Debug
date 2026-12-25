// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14056FE30;
struct Object_14056FE30_1;
struct Object_14056FE30
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14056FE30_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0

// 0x000000014056FE30
void* sub_000000014056FE30(Object_14056FE30* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_14056FE30_1*)sub_0000000140352CE0(pArg2))->n00;
    pArg1->n01 = ((Object_14056FE30_1*)sub_0000000140352CE0(pArg3))->n00;
    return pArg1;
}
