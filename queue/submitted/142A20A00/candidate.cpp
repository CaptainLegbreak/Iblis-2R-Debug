// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A20A00;
struct Object_142A20A00
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* sub_0000000142A214F0(void*);   // 0x0000000142A214F0
void* sub_0000000142A21520(void*);   // 0x0000000142A21520
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A20A00
void* sub_0000000142A20A00(Object_142A20A00* pArg1)
{
    sub_0000000142A21520(pArg1);
    sub_0000000142A214F0(&pArg1->n30);
    memset(&pArg1->n58, 0, 8);
    return pArg1;
}
