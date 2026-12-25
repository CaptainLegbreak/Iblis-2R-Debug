// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A59B00;
struct Object_145A59B00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x57];
    unsigned char n80;                  // 0x80
};

void sub_000000014088BEE0(void*, void*);   // 0x000000014088BEE0
void* sub_0000000143834730(void*, void*);   // 0x0000000143834730

// 0x0000000145A59B00
void sub_0000000145A59B00(Object_145A59B00* pArg1, void* pArg2)
{
    if (pArg1->n80)
    {
        void* pLocal1 = &pArg1->n08;
        sub_000000014088BEE0(pLocal1, pArg2);
        return;
    }
    sub_0000000143834730(&pArg1->n28, pArg2);
}
