// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309B1B0;
struct Object_14309B1B0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0

// 0x000000014309B1B0
int sub_000000014309B1B0(Object_14309B1B0* pArg1)
{
    return sub_00000001403D26B0((void*)((long long)sub_00000001409A1AB0(&pArg1->n68) << 2));
}
