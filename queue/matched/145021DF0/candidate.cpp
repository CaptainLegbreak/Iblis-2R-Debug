// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145021DF0;
struct Object_145021DF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144FBF730(void*, void*);   // 0x0000000144FBF730
void* sub_0000000145023C00(void*);   // 0x0000000145023C00

// 0x0000000145021DF0
void* sub_0000000145021DF0(Object_145021DF0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)24, pArg2);
    void* pLocal2 = sub_0000000145023C00(&pArg1->n08);
    return sub_0000000144FBF730(pLocal1, pLocal2);
}
