// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D1D00;
struct Object_1403D1D00_1;
struct Object_1403D1D00_1
{
    char _unk0x00[0x3C0];
};
struct Object_1403D1D00
{
    char _unk0x00[0x3C0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403D1F10(void*);   // 0x00000001403D1F10
void* sub_00000001403D24A0(void*);   // 0x00000001403D24A0
void* sub_00000001403D4810(void*, void*);   // 0x00000001403D4810

// 0x00000001403D1D00
void* sub_00000001403D1D00(Object_1403D1D00_1* pArg1, Object_1403D1D00_1* pArg2, Object_1403D1D00* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)960, sub_00000001403D1F10(pArg3));
        void* pLocal2 = sub_00000001403D24A0(pArg1);
        sub_00000001403D4810(pLocal1, pLocal2);
    }
    return pArg3;
}
