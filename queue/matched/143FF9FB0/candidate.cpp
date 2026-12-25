// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143FF9FB0;
struct Object_143FF9FB0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x4F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x11F];
    unsigned char n1F8;                     // 0x1F8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356B90(void*);   // 0x0000000140356B90
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001415B0190(void*);   // 0x00000001415B0190

// 0x0000000143FF9FB0
float sub_0000000143FF9FB0(Object_143FF9FB0* pArg1)
{
    sub_00000001415B0190(&pArg1->n1F8);
    sub_0000000140356B90(&pArg1->nD8);
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    return sub_00000001415B0190(pArg1);
}
