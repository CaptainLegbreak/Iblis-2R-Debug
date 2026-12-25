// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141990870;
struct Object_141990870_1;
struct Object_141990870_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141990870
{
    char _unk0x00[0xA0];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_000000014198C840(void*, void*);   // 0x000000014198C840
void sub_000000014198DBB0(void*);   // 0x000000014198DBB0
bool sub_000000014198F690(void*, void*);   // 0x000000014198F690
void* sub_0000000141990CA0(void*);   // 0x0000000141990CA0

// 0x0000000141990870
bool sub_0000000141990870(Object_141990870_1* pArg1, void* pArg2)
{
    Object_141990870 tLocal1;
    void* pLocal2 = sub_000000014198C840(&tLocal1, sub_0000000141990CA0(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_000000014198F690(pLocal2, pLocal3);
    sub_000000014198DBB0(&tLocal1);
    return bLocal4;
}
