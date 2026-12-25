// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D19C0;
struct Object_1412D19C0_1;
struct Object_1412D19C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
};
struct Object_1412D19C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
};

void* sub_00000001412CFD10(void*, void*);   // 0x00000001412CFD10
void* sub_00000001412D1940(void*, void*);   // 0x00000001412D1940
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001412D19C0
void* sub_00000001412D19C0(Object_1412D19C0* pArg1, Object_1412D19C0_1* pArg2)
{
    sub_00000001412D1940(&pArg1->n00, &pArg2->n00);
    sub_00000001412CFD10(&pArg1->nC0, &pArg2->nC0);
    return pArg1;
}
