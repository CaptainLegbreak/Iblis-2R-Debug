// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413C4380;
struct Object_1413C4380_1;
struct Object_1413C4380_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1413C4380
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1413C4380_1* p08;                // 0x08
    Object_1413C4380_1* p10;                // 0x10
};

void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void* sub_0000000140336120(void*, void*);   // 0x0000000140336120

// 0x00000001413C4380
void* sub_00000001413C4380(void* pArg1, Object_1413C4380_1* pArg2)
{
    int nLocal1;
    sub_0000000140335350(&nLocal1, pArg1);
    Object_1413C4380* pLocal2 = (Object_1413C4380*)sub_0000000140336120(&nLocal1, &pArg2->n19);
    pLocal2->p08 = pArg2;
    pLocal2->p10 = pArg2;
    pLocal2->n00 = 1;
    return pLocal2;
}
