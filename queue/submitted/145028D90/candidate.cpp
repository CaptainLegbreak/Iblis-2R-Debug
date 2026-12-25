// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145028D90;
struct Object_145028D90_1;
struct Object_145028D90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_145028D90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x0000000145028D90
void* sub_0000000145028D90(Object_145028D90* pArg1, Object_145028D90_1* pArg2)
{
    Erase(&pArg1->n08, &pArg2->n00);
    return Erase(&pArg1->n30, &pArg2->n28);
}
