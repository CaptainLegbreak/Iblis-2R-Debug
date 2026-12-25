// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1416181D0;
struct Object_1416181D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x570];
    unsigned char n578;                     // 0x578
    char _unk0x579[0x27];
    unsigned char n5A0;                     // 0x5A0
    char _unk0x5A1[0x37];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x2F];
    unsigned char n608;                     // 0x608
    char _unk0x609[0x27];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x37];
    unsigned char n668;                     // 0x668
};

extern char g_0000000145FAC328[];   // 0x0000000145FAC328
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416181D0
float sub_00000001416181D0(Object_1416181D0* pArg1)
{
    pArg1->p00 = g_0000000145FAC328;
    FreeBuffer(*(Buffer*)(&pArg1->n668));
    FreeBuffer(*(Buffer*)(&pArg1->n630));
    FreeBuffer(*(Buffer*)(&pArg1->n608));
    FreeBuffer(*(Buffer*)(&pArg1->n5D8));
    FreeBuffer(*(Buffer*)(&pArg1->n5A0));
    FreeBuffer(*(Buffer*)(&pArg1->n578));
    return sub_00000001415E6640(pArg1);
}
