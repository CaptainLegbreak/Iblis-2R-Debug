// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F57AC0;
struct Object_143F57AC0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x37];
    unsigned char n1F0;                     // 0x1F0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs its result is read at the size this caller uses
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x0000000143F57AC0
void sub_0000000143F57AC0(Object_143F57AC0* pArg1)
{
    sub_00000001415B67F0(&pArg1->n1F0);
    FreeBuffer(*(Buffer*)(&pArg1->n1B8));
    FreeBuffer(*(Buffer*)(&pArg1->n190));
    FreeBuffer(*(Buffer*)(&pArg1->n168));
    sub_00000001415B5CC0(pArg1);
}
