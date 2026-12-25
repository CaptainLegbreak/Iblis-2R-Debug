// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144B309A0;
struct Object_144B309A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000144B308F0(void*);   // 0x0000000144B308F0
void sub_0000000144B30930(void*);   // 0x0000000144B30930
void sub_0000000144B30990(void*);   // 0x0000000144B30990

// 0x0000000144B309A0
void sub_0000000144B309A0(Object_144B309A0* pArg1)
{
    sub_0000000144B30930(&pArg1->n80);
    sub_0000000144B308F0(&pArg1->n70);
    sub_00000001403871B0(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_0000000144B30990(pArg1);
}
