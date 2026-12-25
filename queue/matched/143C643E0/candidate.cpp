// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C643E0;
struct Object_143C643E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000143C64450(void*);   // 0x0000000143C64450

// 0x0000000143C643E0
float sub_0000000143C643E0(Object_143C643E0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->nB8));
    sub_0000000143C64450(&pArg1->n78);
    sub_0000000143C64450(&pArg1->n38);
    return sub_0000000140356AD0(&pArg1->n08);
}
