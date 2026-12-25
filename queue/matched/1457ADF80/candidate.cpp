// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ADF80;
struct Object_1457ADF80
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void* sub_00000001457ADA90(void*, void*);   // 0x00000001457ADA90

// 0x00000001457ADF80
void* sub_00000001457ADF80(Object_1457ADF80* pArg1, void* pArg2)
{
    return sub_00000001457ADA90(&pArg1->nE8, pArg2);
}
