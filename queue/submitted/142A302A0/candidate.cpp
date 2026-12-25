// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A302A0;
struct Object_142A302A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x37];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    unsigned char n100;                     // 0x100
};

void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_0000000142A21130(void*);   // 0x0000000142A21130
void sub_0000000142A30380(void*);   // 0x0000000142A30380
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A30FE0(void*, int);   // 0x0000000142A30FE0

// 0x0000000142A302A0
void* sub_0000000142A302A0(Object_142A302A0* pArg1)
{
    sub_0000000141549ED0(&pArg1->n00);
    sub_0000000142A21130(&pArg1->n30);
    void* pLocal1 = &pArg1->n68;
    sub_0000000142A30FE0(pLocal1, 150);
    sub_0000000142A21130(&pArg1->n90);
    sub_0000000142A21130(&pArg1->nC8);
    sub_0000000142A21130(&pArg1->n100);
    sub_0000000142A30380(pArg1);
    return pArg1;
}
