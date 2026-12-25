// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A3F840;
struct Object_144A3F840_1;
struct Object_144A3F840_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_144A3F840
{
    char _unk0x00[0x30];
};

float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
void* sub_0000000144A3F720(void*, int, void*);   // 0x0000000144A3F720
void sub_0000000144A3F8B0(void*, void*);   // 0x0000000144A3F8B0

// 0x0000000144A3F840
void sub_0000000144A3F840(void* pArg1, Object_144A3F840_1* pArg2)
{
    Object_144A3F840 tLocal1;
    sub_0000000144A3F720(&tLocal1, pArg2->n00, &pArg2->n08);
    sub_0000000144A3F8B0(pArg1, &tLocal1);
    sub_0000000143E2D160(&tLocal1);
}
