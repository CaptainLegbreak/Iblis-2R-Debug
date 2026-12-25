// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110D620;
struct Object_14110D620_1;
struct Object_14110D620
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_14110D620_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};

void sub_000000014110D140(void*, void*);   // 0x000000014110D140
void sub_000000014110D180(void*, void*);   // 0x000000014110D180

// 0x000000014110D620
void* sub_000000014110D620(Object_14110D620* pArg1, Object_14110D620_1* pArg2)
{
    sub_000000014110D180(&pArg1->n00, &pArg2->n00);
    sub_000000014110D140(&pArg1->n20, &pArg2->n20);
    return pArg1;
}
