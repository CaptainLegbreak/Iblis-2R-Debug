// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3DF0;
struct Object_1406A3DF0
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};

void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A35C0(void*, void*);   // 0x00000001406A35C0

// 0x00000001406A3DF0
void* sub_00000001406A3DF0(Object_1406A3DF0* pArg1, void* pArg2)
{
    return sub_00000001406A35C0(&pArg1->n558, sub_00000001406A3090(pArg2));
}
