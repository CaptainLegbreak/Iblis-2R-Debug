// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404776C0;
struct Object_1404776C0_1;
struct Object_1404776C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1404776C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};

void* sub_0000000140477660(void*, void*);   // 0x0000000140477660

// 0x00000001404776C0
void* sub_00000001404776C0(Object_1404776C0* pArg1, Object_1404776C0_1* pArg2)
{
    sub_0000000140477660(&pArg1->n00, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    return pArg1;
}
