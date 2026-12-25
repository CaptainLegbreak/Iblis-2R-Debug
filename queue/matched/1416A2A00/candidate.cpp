// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x558];
    void* p558;                             // 0x558
    void* p560;                             // 0x560
    void* p568;                             // 0x568
    void* tMember;                          // 0x570
    char _unk0x578[0x28];
    unsigned char n5A0;                     // 0x5A0
    char _unk0x5A1[0x27];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x27];
    unsigned char n5F0;                     // 0x5F0
    char _unk0x5F1[0x27];
    unsigned char n618;                     // 0x618
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x00000001416A2A00
void sub_00000001416A2A00(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p558 = sub_00000001415B16D0(pArg1, sub_000000014033DC20(&pArg1->n5A0));
    pArg1->p560 = sub_00000001415B16D0(pArg1, sub_000000014033DC20(&pArg1->n5C8));
    pArg1->p568 = sub_00000001415B16D0(pArg1, sub_000000014033DC20(&pArg1->n5F0));
    pArg1->tMember = sub_00000001415B16D0(pArg1, sub_000000014033DC20(&pArg1->n618));
    sub_00000001415B01F0(pArg1);
}
