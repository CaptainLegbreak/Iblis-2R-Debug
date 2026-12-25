// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140674240;
struct Object_140674240_1;
struct Object_140674240
{
    unsigned char n00;                  // 0x00
};
struct Object_140674240_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_000000014067F890(void*, void*, unsigned long long, unsigned long long, void*);   // 0x000000014067F890

// 0x0000000140674240
void* sub_0000000140674240(Object_140674240* pArg1, Object_140674240_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 40, 3, (void*)sub_0000000140335390);
    return pArg1;
}
