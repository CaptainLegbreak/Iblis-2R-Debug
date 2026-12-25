// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C8A590;
struct Object_142C8A590_1;
struct Object_142C8A590_1
{
    char _unk0x00[0x18];
};
struct Object_142C8A590
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142C59FA0(void*);   // 0x0000000142C59FA0

// 0x0000000142C8A590
void* sub_0000000142C8A590(Object_142C8A590* pArg1, void* pArg2)
{
    pArg1->n18 = 1;
    Object_142C8A590_1* pLocal1 = (Object_142C8A590_1*)sub_0000000140335550((void*)24, &pArg1->n00);
    *pLocal1 = *(Object_142C8A590_1*)sub_0000000142C59FA0(pArg2);
    return pArg1;
}
