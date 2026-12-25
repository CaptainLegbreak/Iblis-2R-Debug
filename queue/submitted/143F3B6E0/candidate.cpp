// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F3B6E0;
struct Object_143F3B6E0
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                     // 0x2B8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000143F390C0(void*);   // 0x0000000143F390C0

// 0x0000000143F3B6E0
float sub_0000000143F3B6E0(Object_143F3B6E0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n2B8));
    return sub_0000000143F390C0(pArg1);
}
