// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F76C0;
struct Object_1419F76C0_1;
struct Object_1419F76C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};
struct Object_1419F76C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001419F72F0(void*, void*);   // 0x00000001419F72F0
void* sub_00000001437AE120(void*, void*);   // 0x00000001437AE120
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419F76C0
void* sub_00000001419F76C0(Object_1419F76C0* pArg1, Object_1419F76C0_1* pArg2)
{
    Object_1419F76C0* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_00000001437AE120(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n30;
    sub_00000001419F72F0(pLocal3, &pArg2->n30);
    return pArg1;
}
