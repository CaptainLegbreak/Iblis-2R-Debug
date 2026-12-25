// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449CD860;
struct Object_1449CD860_1;
struct Object_1449CD860_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1449CD860
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C7A510(void*, void*);   // 0x0000000143C7A510
void* sub_00000001449C17C0(void*);   // 0x00000001449C17C0

// 0x00000001449CD860
void* sub_00000001449CD860(Object_1449CD860* pArg1, Object_1449CD860_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    if (pArg1->n08)
    {
        Object_1449CD860_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)8, &pArg1->n00);
        void* pLocal3 = sub_00000001449C17C0(pLocal1);
        sub_0000000143C7A510(pLocal2, pLocal3);
    }
    return pArg1;
}
