// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419755C0;
struct Object_1419755C0
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};

bool sub_0000000141975B90(void*, void*, int, unsigned char);   // 0x0000000141975B90
void* sub_0000000141977A30(void*);   // 0x0000000141977A30
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x00000001419755C0
unsigned char sub_00000001419755C0(Object_1419755C0* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    if (!sub_0000000141975B90(pArg1, sub_0000000141977A30(&pArg1->n1A0), nArg2, nArg3))
    {
        if (nArg4 == 1)
            sub_000000014378FC10();
        return 0;
    }
    return 1;
}
