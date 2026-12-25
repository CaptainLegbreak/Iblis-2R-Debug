// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141038F10;
struct Object_141035CF0;
struct Object_141035CF0_1;
struct Object_141035CF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_141035CF0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_0000000141038F10(Object_141038F10*, void*);   // 0x0000000141038F10

// 0x0000000141035CF0
void* sub_0000000141035CF0(void* pArg1, void* pArg2)
{
    Object_141035CF0* pLocal1 = (Object_141035CF0*)sub_0000000141038F10((Object_141038F10*)pArg1, pArg2);
    pLocal1->n00 = ((Object_141035CF0_1*)sub_0000000140352D60(pArg2))->n00;
    return &pLocal1->n08;
}
