// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14482CE90;
struct Object_14482CE90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403C0D90(void*);   // 0x00000001403C0D90
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143C9A150(void*);   // 0x0000000143C9A150
void sub_0000000143C9A180(void*);   // 0x0000000143C9A180

// 0x000000014482CE90
void sub_000000014482CE90(Object_14482CE90* pArg1)
{
    sub_0000000143C9A180(&pArg1->n120);
    sub_0000000143C9A150(&pArg1->nF8);
    sub_00000001403C0D90(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
