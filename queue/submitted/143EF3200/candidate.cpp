// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EF3200;
struct Object_143EF3200
{
    char _unk0x00[0x590];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x27];
    unsigned char n5B8;                     // 0x5B8
    char _unk0x5B9[0x27];
    unsigned char n5E0;                     // 0x5E0
    char _unk0x5E1[0x27];
    unsigned char n608;                     // 0x608
    char _unk0x609[0x327];
    unsigned char n930;                     // 0x930
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143EF31B0(void*);   // 0x0000000143EF31B0

// 0x0000000143EF3200
float sub_0000000143EF3200(Object_143EF3200* pArg1)
{
    sub_0000000143EF31B0(&pArg1->n930);
    sub_000000014033A5B0(&pArg1->n608);
    FreeBuffer(*(Buffer*)(&pArg1->n5E0));
    FreeBuffer(*(Buffer*)(&pArg1->n5B8));
    FreeBuffer(*(Buffer*)(&pArg1->n590));
    return sub_00000001415E6640(pArg1);
}
