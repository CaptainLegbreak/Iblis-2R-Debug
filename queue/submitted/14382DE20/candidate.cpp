// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382DE20;
struct Object_14382DE20_1;
struct Object_14382DE20
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
};
struct Object_14382DE20_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000141A8DAC0(void*, void*, void*);   // 0x0000000141A8DAC0
void* sub_000000014382FBE0(void*);   // 0x000000014382FBE0
void* sub_0000000143830350(void*);   // 0x0000000143830350

// 0x000000014382DE20
bool sub_000000014382DE20(void* pArg1, Object_14382DE20* pArg2, void* pArg3)
{
    return !pArg2->n19 && !sub_0000000141A8DAC0(sub_000000014382FBE0(pArg1), pArg3, &((Object_14382DE20_1*)sub_0000000143830350(&pArg2->n20))->n00);
}
