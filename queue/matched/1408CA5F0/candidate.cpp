// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408CA5F0;
struct Object_1408CA5F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x27];
    void* p600;                             // 0x600
    char _unk0x608[0x10];
    unsigned char n618;                     // 0x618
};

extern char g_0000000145CB3790[];   // 0x0000000145CB3790
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140727BC0(void*);   // 0x0000000140727BC0
void sub_0000000140744050(void*);   // 0x0000000140744050
// iblis: differs its result is read at the size this caller uses
void sub_00000001409F6330(void*);   // 0x00000001409F6330
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408CA5F0
float sub_00000001408CA5F0(Object_1408CA5F0* pArg1)
{
    pArg1->p00 = g_0000000145CB3790;
    if (pArg1->p600)
        sub_00000001409F6330(pArg1->p600);
    sub_0000000140744050(&pArg1->n618);
    FreeBuffer(*(Buffer*)(&pArg1->n5D8));
    return sub_0000000140727BC0(pArg1);
}
