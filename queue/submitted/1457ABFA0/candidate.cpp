// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ABFA0;
struct Object_1457ABFA0_1;
struct Object_1457ABFA0_1
{
    void* _unk0x00[2];
};
struct Object_1457ABFA0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001457AC770(void*, void*, void*, void*);   // 0x00000001457AC770
void* sub_00000001457AE840(void*);   // 0x00000001457AE840
void* sub_00000001457AE850(void*);   // 0x00000001457AE850

// 0x00000001457ABFA0
void* sub_00000001457ABFA0(Object_1457ABFA0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001457AE850(&pArg1->n00);
    void* pLocal2 = sub_00000001457AE840(&pArg1->n00);
    Object_1457ABFA0_1 tLocal3;
    return sub_00000001457AC770(&tLocal3, pLocal2, pLocal1, pArg2);
}
