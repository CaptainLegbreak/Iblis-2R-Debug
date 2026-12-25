// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451E1330;
struct Object_1451E1330
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001451E13B0(void*);   // 0x00000001451E13B0
void sub_00000001451E13E0(void*);   // 0x00000001451E13E0

// 0x00000001451E1330
void sub_00000001451E1330(Object_1451E1330* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n70));
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    FreeBuffer(*(Buffer*)(&pArg1->n20));
    sub_00000001451E13B0(&pArg1->n08);
    sub_00000001451E13E0(pArg1);
}
