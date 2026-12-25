// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000145087700
void sub_0000000145087700(void* pArg1, Buffer* pArg2)
{
    Erase(pArg1, pArg2);
    FreeBuffer(*pArg2);
}
