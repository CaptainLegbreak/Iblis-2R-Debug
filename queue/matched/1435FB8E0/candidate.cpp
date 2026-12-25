// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FB8E0;
struct Object_1435FB8E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9E7];
    unsigned char nA40;                     // 0xA40
    char _unk0xA41[0x7];
    unsigned char nA48;                     // 0xA48
    char _unk0xA49[0x2F];
    unsigned char nA78;                     // 0xA78
    char _unk0xA79[0x9F];
    unsigned char nB18;                     // 0xB18
};

void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_00000001435FB720(void*);   // 0x00000001435FB720
void sub_00000001435FB740(void*);   // 0x00000001435FB740
int sub_00000001435FB760(void*);   // 0x00000001435FB760
void sub_0000000143614630(void*);   // 0x0000000143614630
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x00000001435FB8E0
void sub_00000001435FB8E0(Object_1435FB8E0* pArg1)
{
    sub_000000014378F680(&pArg1->nA40);
    sub_00000001435FB740(&pArg1->nB18);
    sub_00000001435FB760(&pArg1->nA78);
    sub_00000001435FB720(&pArg1->nA48);
    sub_0000000143614630(&pArg1->n58);
    sub_0000000143531190(&pArg1->n08);
}
