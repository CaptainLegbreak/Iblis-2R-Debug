// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F4DC0;
struct Object_1415F4DC0_1;
struct Object_1415F4F30;
struct Object_1415F4F30_1;
struct Object_1415F4F30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};
struct Object_1415F4F30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001415F4DC0(Object_1415F4DC0*, Object_1415F4DC0_1*);   // 0x00000001415F4DC0

// 0x00000001415F4F30
void* sub_00000001415F4F30(Object_1415F4F30* pArg1, Object_1415F4F30_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_00000001415F4DC0((Object_1415F4DC0*)pLocal2, (Object_1415F4DC0_1*)(&pArg2->n30));
    return pArg1;
}
