// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437395A0;
struct Object_1437395A0
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
};

int sub_000000014372FC60(unsigned char, void*);   // 0x000000014372FC60

// 0x00000001437395A0
int sub_00000001437395A0(Object_1437395A0* pArg1)
{
    if (!pArg1->n09)
        return 0;
    switch (pArg1->n0C)
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3:
        return 2;
    }
    sub_000000014372FC60(0, (void*)"core::Monitor: undefined connection state.");
    return 0;
}
