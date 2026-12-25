// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1416AE500;
struct Object_1416AE500
{
    char _unk0x00[0xBC0];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x27];
    unsigned char nBE8;                     // 0xBE8
    char _unk0xBE9[0x27];
    unsigned char nC10;                     // 0xC10
    char _unk0xC11[0x27];
    unsigned char nC38;                     // 0xC38
    char _unk0xC39[0x27];
    unsigned char nC60;                     // 0xC60
    char _unk0xC61[0x27];
    unsigned char nC88;                     // 0xC88
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140743EA0(void*);   // 0x0000000140743EA0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416AE500
float sub_00000001416AE500(Object_1416AE500* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->nC88));
    FreeBuffer(*(Buffer*)(&pArg1->nC60));
    FreeBuffer(*(Buffer*)(&pArg1->nC38));
    FreeBuffer(*(Buffer*)(&pArg1->nC10));
    FreeBuffer(*(Buffer*)(&pArg1->nBE8));
    FreeBuffer(*(Buffer*)(&pArg1->nBC0));
    return sub_0000000140743EA0(pArg1);
}
