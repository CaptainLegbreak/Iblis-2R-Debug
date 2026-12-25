// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C98B90;
struct Object_143C98B90_1;
struct Object_143C98B90_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143C98B90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F7EFB0(void*);   // 0x0000000140F7EFB0
void* sub_0000000140F7FE60(void*, void*);   // 0x0000000140F7FE60

// 0x0000000143C98B90
void* sub_0000000143C98B90(Object_143C98B90* pArg1, Object_143C98B90_1* pArg2)
{
    pArg1->n58 = pArg2->n58;
    if (pArg1->n58)
    {
        Object_143C98B90_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)88, &pArg1->n00);
        void* pLocal3 = sub_0000000140F7EFB0(pLocal1);
        sub_0000000140F7FE60(pLocal2, pLocal3);
    }
    return pArg1;
}
