// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1ADA0;
struct Object_142A1ADA0_1;
struct Object_142A1ADA0_1
{
    char _unk0x00[0x248];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x7F];
    unsigned char n2C8;                     // 0x2C8
};
struct Object_142A1ADA0
{
    void* _unk0x00[2];
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000142A20F10(void*, void*);   // 0x0000000142A20F10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A1ADA0
void* sub_0000000142A1ADA0(Object_142A1ADA0_1* pArg1, void* pArg2)
{
    Object_142A1ADA0 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n248);
    sub_0000000142A20F10(pArg2, &pArg1->n2C8);
    sub_0000000141066960(&tLocal1);
    return pArg2;
}
