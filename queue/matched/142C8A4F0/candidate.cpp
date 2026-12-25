// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C8A4F0;
struct Object_142C8A4F0_1;
struct Object_142C8A4F0_2;
struct Object_142C8A4F0_2
{
    char _unk0x00[0x18];
};
struct Object_142C8A4F0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142C8A4F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142C59FA0(void*);   // 0x0000000142C59FA0

// 0x0000000142C8A4F0
void* sub_0000000142C8A4F0(Object_142C8A4F0* pArg1, Object_142C8A4F0_1* pArg2)
{
    pArg1->n18 = pArg2->n18;
    if (pArg1->n18)
    {
        Object_142C8A4F0_1* pLocal1 = pArg2;
        Object_142C8A4F0_2* pLocal2 = (Object_142C8A4F0_2*)sub_0000000140335550((void*)24, &pArg1->n00);
        *pLocal2 = *(Object_142C8A4F0_2*)sub_0000000142C59FA0(pLocal1);
    }
    return pArg1;
}
