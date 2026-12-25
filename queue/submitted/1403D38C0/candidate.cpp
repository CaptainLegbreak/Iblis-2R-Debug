// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D38C0;
struct Object_1403D38C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
};

void* sub_00000001403D37C0(void*, void*, void*);   // 0x00000001403D37C0

// 0x00000001403D38C0
void* sub_00000001403D38C0(Object_1403D38C0* pArg1, void* pArg2, void* pArg3, long long nArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403D37C0(pLocal1, pArg3, (void*)(nArg4 * 16));
    pArg1->n38 = 324;
    pArg1->n3C = 0;
    return pArg1;
}
