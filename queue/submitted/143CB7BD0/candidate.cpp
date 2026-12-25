// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CB7BD0;
struct Object_143CB7BD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014055D760(void*);   // 0x000000014055D760
void sub_0000000140A1FBE0(void*);   // 0x0000000140A1FBE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CB7BD0
void sub_0000000143CB7BD0(Object_143CB7BD0* pArg1)
{
    sub_0000000140A1FBE0(&pArg1->n68);
    FreeBuffer(*(Buffer*)(&pArg1->n40));
    FreeBuffer(*(Buffer*)(&pArg1->n18));
    sub_000000014055D760(&pArg1->n00);
}
