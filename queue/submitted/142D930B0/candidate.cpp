// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D930B0;
struct Object_142D930B0_1;
struct Object_142D930B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D930B0
{
    char _unk0x00[0x110];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000142D8BB60(void*, void*);   // 0x0000000142D8BB60
void sub_0000000142D8E2B0(void*);   // 0x0000000142D8E2B0
bool sub_0000000142D91890(void*, void*);   // 0x0000000142D91890
void* sub_0000000142D93C90(void*);   // 0x0000000142D93C90

// 0x0000000142D930B0
bool sub_0000000142D930B0(Object_142D930B0_1* pArg1, void* pArg2)
{
    Object_142D930B0 tLocal1;
    void* pLocal2 = sub_0000000142D8BB60(&tLocal1, sub_0000000142D93C90(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_0000000142D91890(pLocal2, pLocal3);
    sub_0000000142D8E2B0(&tLocal1);
    return bLocal4;
}
