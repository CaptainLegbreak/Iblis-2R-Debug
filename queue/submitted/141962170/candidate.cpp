// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141962170;
struct Object_141962170
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
};

void sub_0000000141962140(void*);   // 0x0000000141962140

// 0x0000000141962170
void* sub_0000000141962170(Object_141962170* pArg1)
{
    sub_0000000141962140(&pArg1->nA0);
    sub_0000000141962140(&pArg1->nC0);
    return pArg1;
}
