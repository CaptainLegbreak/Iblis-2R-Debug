// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412B1410;
struct Object_1412B1410_1;
struct Object_1412B1410_2;
struct Object_1412B1410_3;
struct Object_1412B1410_3
{
    char _unk0x00[0x8];
};
struct Object_1412B1410_2
{
    Object_1412B1410_3 t00;                 // 0x00
};
struct Object_1412B1410_1
{
    Object_1412B1410_3 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1412B1410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001412B1410
void* sub_00000001412B1410(Object_1412B1410* pArg1, Object_1412B1410_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    if (pArg1->n08)
    {
        Object_1412B1410_1* pLocal1 = pArg2;
        Object_1412B1410_2* pLocal2 = (Object_1412B1410_2*)sub_0000000140335550((void*)8, &pArg1->n00);
        pLocal2->t00 = pLocal1->t00;
    }
    return pArg1;
}
