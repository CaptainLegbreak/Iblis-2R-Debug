// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D3B60;
struct Object_1403D3B60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001403397F0(void*, void*);   // 0x00000001403397F0
// iblis: differs its result is used here
void sub_00000001403E35B0(void*, void*, void*);   // 0x00000001403E35B0

// 0x00000001403D3B60
void* sub_00000001403D3B60(void* pArg1, Object_1403D3B60* pArg2)
{
    sub_00000001403397F0(pArg1, pArg2);
    sub_00000001403E35B0(pArg1, pArg2->p00, pArg2->p08);
    return pArg1;
}
