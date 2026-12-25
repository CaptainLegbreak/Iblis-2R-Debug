// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1412C45C0;
struct Object_1412C45C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x147];
    unsigned char n148;                     // 0x148
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001412C46D0(void*);   // 0x00000001412C46D0

// 0x00000001412C45C0
float sub_00000001412C45C0(Object_1412C45C0* pArg1)
{
    ReleaseBuffer(*(Buffer*)(&pArg1->n148));
    return sub_00000001412C46D0(&pArg1->n00);
}
