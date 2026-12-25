// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1416A3320;
struct Object_1416A3320
{
    void* p00;                              // 0x00
    char _unk0x08[0x570];
    unsigned char n578;                     // 0x578
    char _unk0x579[0x27];
    unsigned char n5A0;                     // 0x5A0
    char _unk0x5A1[0x27];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x27];
    unsigned char n5F0;                     // 0x5F0
    char _unk0x5F1[0x27];
    unsigned char n618;                     // 0x618
};

extern char g_0000000145FC3210[];   // 0x0000000145FC3210
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416A3320
float sub_00000001416A3320(Object_1416A3320* pArg1)
{
    pArg1->p00 = g_0000000145FC3210;
    FreeBuffer(*(Buffer*)(&pArg1->n618));
    FreeBuffer(*(Buffer*)(&pArg1->n5F0));
    FreeBuffer(*(Buffer*)(&pArg1->n5C8));
    FreeBuffer(*(Buffer*)(&pArg1->n5A0));
    FreeBuffer(*(Buffer*)(&pArg1->n578));
    return sub_00000001415E6640(pArg1);
}
