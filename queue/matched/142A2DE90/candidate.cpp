// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Obj14008A280;
struct Object_142A2DE90;
struct Object_142A2DE90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void* sub_0000000142A2DE60(void*);   // 0x0000000142A2DE60
void* sub_0000000142A2DF50(void*, unsigned char, unsigned char);   // 0x0000000142A2DF50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A2DE90
void* sub_0000000142A2DE90(Object_142A2DE90* pArg1)
{
    sub_0000000142A2DE60(&pArg1->n00);
    void* pLocal1 = &pArg1->n20;
    sub_0000000142A2DF50(pLocal1, 0, 0);
    sub_000000014033A4F0(&pArg1->n28);
    void* pLocal2 = &pArg1->n30;
    sub_00000001403449C0(pLocal2, 0);
    __stosb((unsigned char*)(&pArg1->n38), 0, 24);
    sub_0000000140345410((Obj14008A280*)(&pArg1->n38));
    return pArg1;
}
