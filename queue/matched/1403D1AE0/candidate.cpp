// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D1AE0;
struct Object_1403D1AE0_1;
struct Object_1403D1AE0_1
{
    char _unk0x00[0x38];
};
struct Object_1403D1AE0
{
    char _unk0x00[0x38];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403D1F30(void*);   // 0x00000001403D1F30
void* sub_00000001403D3B60(void*, void*);   // 0x00000001403D3B60

// 0x00000001403D1AE0
void* sub_00000001403D1AE0(Object_1403D1AE0_1* pArg1, Object_1403D1AE0_1* pArg2, Object_1403D1AE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)56, sub_00000001403D1F30(pArg3));
        sub_00000001403D3B60(pLocal1, pArg1);
    }
    return pArg3;
}
