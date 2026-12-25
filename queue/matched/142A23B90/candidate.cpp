// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A23B90;
struct Object_142A23B90
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* ap58[1];                          // 0x58
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000142A23FA0(void*);   // 0x0000000142A23FA0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A254F0(void*);   // 0x0000000142A254F0

// 0x0000000142A23B90
void* sub_0000000142A23B90(Object_142A23B90* pArg1, unsigned char nArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, sub_0000000142A254F0(&pArg1->n30));
    pArg1->n24 -= nArg2;
    pArg1->n20 = nArg2 + pArg1->n20;
    void* pLocal2 = sub_0000000142A23FA0(pArg1->ap58[nArg2 - 1]);
    sub_0000000141066960(&pLocal1);
    return pLocal2;
}
