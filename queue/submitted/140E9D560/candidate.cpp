// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9D560;
struct Object_140E9D560
{
    char _unk0x00[0x1A640];
    unsigned char n1A640;                   // 0x1A640
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014068C050(void*);   // 0x000000014068C050

// 0x0000000140E9D560
int sub_0000000140E9D560(Object_140E9D560* pArg1)
{
    return sub_00000001403D26B0((void*)(3 - (long long)sub_000000014068C050(&pArg1->n1A640)));
}
