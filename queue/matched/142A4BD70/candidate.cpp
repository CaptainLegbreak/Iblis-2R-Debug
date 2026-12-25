// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A4BD70;
struct Object_142A4BD70_1;
struct Object_142A4BD70_2;
struct Object_142A4BD70_3;
struct Object_142A4BD70_3
{
    char _unk0x00[0x14];
};
struct Object_142A4BD70_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_142A4BD70_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x4];
    Object_142A4BD70_3 t0C;                 // 0x0C
};
struct Object_142A4BD70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9B];
    Object_142A4BD70_3 t9C;                 // 0x9C
    bool bB0;                               // 0xB0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_00000001413ADB10(void*);   // 0x00000001413ADB10
void* sub_0000000142A84590(void*, int);   // 0x0000000142A84590
void sub_0000000142A92780(void*, int);   // 0x0000000142A92780
bool sub_0000000142E89070(void*);   // 0x0000000142E89070

// 0x0000000142A4BD70
void sub_0000000142A4BD70(Object_142A4BD70_1* pArg1, int nArg2, void* pArg3)
{
    Object_142A4BD70* pLocal1 = (Object_142A4BD70*)sub_0000000142A84590(pArg3, nArg2);
    void* pLocal2 = sub_00000001413ADB10(sub_000000014110FCC0(sub_0000000141119BC0(pArg1->p00)));
    void* pLocal3 = &((Object_142A4BD70_2*)sub_000000014033EFC0(pLocal2))->n01;
    void* pLocal4 = sub_000000014033DC20(pLocal2);
    memcpy(&pLocal1->n00, pLocal4, (unsigned long long)pLocal3);
    pLocal1->t9C = pArg1->t0C;
    pLocal1->bB0 = sub_0000000142E89070(pArg1);
    sub_0000000142A92780(pArg3, nArg2);
}
