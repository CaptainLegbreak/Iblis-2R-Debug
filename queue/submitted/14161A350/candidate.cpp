// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161A350;
struct Object_14161A350
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A35C0(void*, void*);   // 0x00000001406A35C0

// 0x000000014161A350
void* sub_000000014161A350(Object_14161A350* pArg1, void* pArg2)
{
    return sub_00000001406A35C0(&pArg1->nE0, sub_00000001406A3090(pArg2));
}
