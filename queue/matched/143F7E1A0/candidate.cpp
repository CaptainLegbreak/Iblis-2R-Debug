// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F7E1A0;
struct Object_143F7E1A0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                     // 0x210
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs its result is read at the size this caller uses

// 0x0000000143F7E1A0
void sub_0000000143F7E1A0(Object_143F7E1A0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n210));
    FreeBuffer(*(Buffer*)(&pArg1->n1E8));
    FreeBuffer(*(Buffer*)(&pArg1->n1C0));
    FreeBuffer(*(Buffer*)(&pArg1->n198));
    sub_00000001415B5CC0(pArg1);
}
