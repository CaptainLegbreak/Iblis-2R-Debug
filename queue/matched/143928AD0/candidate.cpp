// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928AD0;
struct Object_143928AD0_1;
struct Object_143928AD0_1
{
    void* _unk0x00[3];
};
struct Object_143928AD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_000000014395F9F0(void*);   // 0x000000014395F9F0

// 0x0000000143928AD0
void sub_0000000143928AD0(Object_143928AD0* pArg1)
{
    int nLocal1 = pArg1->n10 - 1;
    pArg1->n10 = nLocal1;
    if (nLocal1 == 0)
    {
        Object_143928AD0_1 tLocal2;
        sub_000000014383D810(&tLocal2, &pArg1->n18, 1);
        sub_000000014395F9F0(&pArg1->n00);
        sub_000000014383DA70(&tLocal2);
    }
}
