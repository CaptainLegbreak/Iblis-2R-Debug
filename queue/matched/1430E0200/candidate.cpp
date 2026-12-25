// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E0200;
struct Object_1430E0200
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_00000001430E3050(void*, void*);   // 0x00000001430E3050

// 0x00000001430E0200
void* sub_00000001430E0200(Object_1430E0200* pArg1, void* pArg2)
{
    sub_00000001430E3050(&pArg1->n90, pArg2);
    return pArg1;
}
