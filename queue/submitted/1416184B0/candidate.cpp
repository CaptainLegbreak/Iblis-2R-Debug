// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1416184B0;
struct Object_1416184B0
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001416184B0
void sub_00000001416184B0(Object_1416184B0* pArg1, Buffer* pArg2)
{
    Erase(&pArg1->n558, pArg2);
    FreeBuffer(*pArg2);
}
