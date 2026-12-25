// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E41F0;
struct Object_1403E41F0_1;
struct Object_1403E41F0_1
{
    char _unk0x00[0x38];
};
struct Object_1403E41F0
{
    Object_1403E41F0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403D1820(void*, void*, unsigned char);   // 0x00000001403D1820

// 0x00000001403E41F0
void sub_00000001403E41F0(Object_1403E41F0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403D1820(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal1);
    pArg1->p08 = nullptr;
}
