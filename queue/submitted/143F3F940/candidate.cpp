// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x37];
    unsigned char n1D8;                     // 0x1D8
};

extern char g_00000001489C4550[];   // 0x00000001489C4550
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
float sub_0000000143ED0160(void*);   // 0x0000000143ED0160
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F3F940
float sub_0000000143F3F940(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_00000001489C4550;
    if (sub_000000014038FF10(pArg1) && pArg1->n1D8)
        sub_0000000140513140(sub_0000000140512880());
    FreeBuffer(*(Buffer*)(&pArg1->n1A0));
    return sub_0000000143ED0160(pArg1);
}
