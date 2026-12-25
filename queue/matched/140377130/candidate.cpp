// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140377130;
struct Object_140377130_1;
struct Object_140377130
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140377130_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140377970(unsigned char*, void*);   // 0x0000000140377970
void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_0000000140381620(void*);   // 0x0000000140381620

// 0x0000000140377130
void* sub_0000000140377130(Object_140377130* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140377970((unsigned char*)pArg1, sub_0000000140381620(pArg3));
    pArg1->n01 = ((Object_140377130_1*)sub_0000000140381600(pArg2))->n00;
    return pArg1;
}
