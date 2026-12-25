// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403899C0;
struct Object_1403899C0_1;
struct Object_1403899C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1403899C0
{
    void* _unk0x00[36];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(void*);   // 0x000000014036A8A0
// iblis: differs its result is read at the size this caller uses
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0

// 0x00000001403899C0
float sub_00000001403899C0(Object_1403899C0_1* pArg1)
{
    Object_1403899C0 tLocal1;
    Object_1403899C0* pLocal2 = &tLocal1;
    int nLocal3;
    return sub_000000014036A8A0(sub_0000000140383FB0(pLocal2, &pArg1->n00, sub_0000000140335370(&nLocal3)));
}
