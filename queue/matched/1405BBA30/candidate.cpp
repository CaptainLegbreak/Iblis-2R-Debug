// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405BBA30;
struct Object_1405BBA30
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050

// 0x00000001405BBA30
void* sub_00000001405BBA30(Object_1405BBA30* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_1405BBA30* pLocal1 = pArg1;
    sub_00000001403D4050(pLocal1, pArg2);
    pArg1->n28 = nArg3;
    pArg1->n29 = nArg4;
    sub_0000000140356920(pArg2);
    return pArg1;
}
