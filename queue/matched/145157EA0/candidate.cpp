// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145157EA0;
struct Object_145157EA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void sub_0000000145157840(void*);   // 0x0000000145157840

// 0x0000000145157EA0
void sub_0000000145157EA0(Object_145157EA0* pArg1)
{
    sub_00000001404B6510(&pArg1->n70);
    sub_00000001403A6F00(&pArg1->n40);
    sub_0000000145157840(&pArg1->n28);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
