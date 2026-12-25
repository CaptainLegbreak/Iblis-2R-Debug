// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F4D930;
struct Object_143F4D930
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x57];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x87];
    unsigned char n248;                     // 0x248
};

extern char g_00000001489C6E60[];   // 0x00000001489C6E60
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x0000000143F4D930
float sub_0000000143F4D930(Object_143F4D930* pArg1)
{
    pArg1->p00 = g_00000001489C6E60;
    sub_00000001415B67F0(&pArg1->n248);
    FreeBuffer(*(Buffer*)(&pArg1->n1C0));
    FreeBuffer(*(Buffer*)(&pArg1->n168));
    return sub_00000001415B5CC0(pArg1);
}
