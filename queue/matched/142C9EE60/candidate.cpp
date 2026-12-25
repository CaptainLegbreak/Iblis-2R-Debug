// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142C9EE60;
struct Object_142C9EE60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3AF];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x7];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x27];
    unsigned char n3E0;                     // 0x3E0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142C9EE60
void sub_0000000142C9EE60(Object_142C9EE60* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n3E0));
    sub_0000000142B6E9B0(&pArg1->n3B8);
    sub_0000000142C9D520(&pArg1->n3B0);
    sub_0000000142CA0E20(&pArg1->n00);
}
