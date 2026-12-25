// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A3FF30;
struct Object_144A3FF30_1;
struct Object_144A3FF30_2;
struct Object_144A3FF30_2
{
    void* _unk0x00[3];
};
struct Object_144A3FF30_1
{
    void* _unk0x00[3];
};
struct Object_144A3FF30
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_0000000144A41840(void*, void*);   // 0x0000000144A41840
void* sub_0000000144A43630(void*, void*);   // 0x0000000144A43630
void* sub_0000000144A44DE0(void*, void*, void*);   // 0x0000000144A44DE0

// 0x0000000144A3FF30
unsigned char sub_0000000144A3FF30(Object_144A3FF30* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    Object_144A3FF30_1 tLocal2;
    sub_0000000144A44DE0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n20;
    Object_144A3FF30_2 tLocal4;
    if (sub_0000000144A41840(&tLocal2, sub_0000000144A43630(pLocal3, &tLocal4)))
        return 1;
    return 0;
}
