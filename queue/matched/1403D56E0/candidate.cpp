// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D56E0;
struct Object_1403D56E0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};

// 0x00000001403D56E0
void* sub_00000001403D56E0(Object_1403D56E0* pArg1, void* pArg2)
{
    pArg1->ap00[0] = pArg2;
    pArg1->pD00 = (void*)1;
    return pArg1;
}
