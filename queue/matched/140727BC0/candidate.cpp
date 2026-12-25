// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140727BC0;
struct Object_140727BC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x27];
    unsigned char n580;                     // 0x580
    char _unk0x581[0x27];
    unsigned char n5A8;                     // 0x5A8
};

extern char g_0000000145C81108[];   // 0x0000000145C81108
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140727BC0
float sub_0000000140727BC0(Object_140727BC0* pArg1)
{
    pArg1->p00 = g_0000000145C81108;
    sub_00000001415B67F0(&pArg1->n5A8);
    FreeBuffer(*(Buffer*)(&pArg1->n580));
    FreeBuffer(*(Buffer*)(&pArg1->n558));
    return sub_00000001415E6640(pArg1);
}
