// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476A80;
struct Object_140476A80_1;
struct Object_140476A80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_140476A80_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000140476370(void*, void*);   // 0x0000000140476370

// 0x0000000140476A80
void* sub_0000000140476A80(Object_140476A80_1* pArg1, Object_140476A80* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140476370(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    return pArg1;
}
