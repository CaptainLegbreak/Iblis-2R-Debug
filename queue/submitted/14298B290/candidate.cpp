// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298B290;
struct Object_14298B290
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298B290
void* sub_000000014298B290(Object_14298B290* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    Object_14298B290* pLocal1 = pArg1;
    sub_00000001403D4670(pLocal1, fArg2, fArg3);
    void* pLocal2 = &pArg1->n08;
    sub_00000001403D4670(pLocal2, fArg4, fArg5);
    return pArg1;
}
