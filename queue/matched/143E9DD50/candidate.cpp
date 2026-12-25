// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9DD50;
struct Object_143E9DD50
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001403D3B60(void*, void*);   // 0x00000001403D3B60
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E9EB20(void*, void*);   // 0x0000000143E9EB20

// 0x0000000143E9DD50
void* sub_0000000143E9DD50(Object_143E9DD50* pArg1, void* pArg2, void* pArg3)
{
    Object_143E9DD50* pLocal1 = pArg1;
    sub_00000001403D3B60(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n38;
    sub_0000000143E9EB20(pLocal2, pArg3);
    return pArg1;
}
