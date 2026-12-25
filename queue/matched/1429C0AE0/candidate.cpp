// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C0AE0;
struct Object_1429C0AE0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

void* sub_000000014298B320(void*);   // 0x000000014298B320
void sub_00000001429C2C30(void*);   // 0x00000001429C2C30

// 0x00000001429C0AE0
void* sub_00000001429C0AE0(Object_1429C0AE0* pArg1)
{
    sub_000000014298B320(&pArg1->n1C);
    sub_00000001429C2C30(pArg1);
    return pArg1;
}
