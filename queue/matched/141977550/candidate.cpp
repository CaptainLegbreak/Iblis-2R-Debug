// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141977550;
struct Object_141977550
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x197];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001419760E0(void*);   // 0x00000001419760E0
void* sub_0000000141977050(void*);   // 0x0000000141977050
void* sub_00000001419773B0(void*);   // 0x00000001419773B0

// 0x0000000141977550
void* sub_0000000141977550(Object_141977550* pArg1)
{
    Object_141977550* pLocal1 = pArg1;
    sub_00000001403449C0(pLocal1, 1);
    sub_00000001419773B0(&pArg1->n08);
    sub_00000001419760E0(&pArg1->n1A0);
    sub_0000000141977050(&pArg1->n1A8);
    return pArg1;
}
