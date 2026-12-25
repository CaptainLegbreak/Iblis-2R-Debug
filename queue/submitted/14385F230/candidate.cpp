// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385F230;
struct Object_14385F230
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143848410(void*, void*);   // 0x0000000143848410
// iblis: differs its result is used here

// 0x000000014385F230
void* sub_000000014385F230(Object_14385F230* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143848410(&pArg1->n00, pArg2);
    sub_0000000143848410(&pArg1->n08, pArg3);
    sub_0000000143848410(&pArg1->n10, pArg4);
    sub_0000000143848410(&pArg1->n18, pArg5);
    return pArg1;
}
