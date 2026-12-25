// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF37A0;
struct Object_143EF37A0
{
    char _unk0x00[0x460];
    unsigned char n460;                     // 0x460
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000143EF37A0
void* sub_0000000143EF37A0(Object_143EF37A0* pArg1, void* pArg2)
{
    return Erase(&pArg1->n460, pArg2);
}
