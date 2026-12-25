// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140350240;
struct Object_140350240
{
    char _unk0x00[0x420];
    unsigned char n420;                     // 0x420
};

void* sub_000000014035DBA0(void*);   // 0x000000014035DBA0

// 0x0000000140350240
void* sub_0000000140350240(Object_140350240* pArg1)
{
    return sub_000000014035DBA0(&pArg1->n420);
}
