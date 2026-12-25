// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140350150;
struct Object_140350150
{
    char _unk0x00[0x3240];
    unsigned char n3240;                    // 0x3240
};

void* sub_000000014035D560(void*);   // 0x000000014035D560

// 0x0000000140350150
void* sub_0000000140350150(Object_140350150* pArg1)
{
    return sub_000000014035D560(&pArg1->n3240);
}
