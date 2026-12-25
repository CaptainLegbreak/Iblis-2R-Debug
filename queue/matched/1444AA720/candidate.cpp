// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AA720;
struct Object_1444AA720_1;
struct Object_1444AA720_2;
struct Object_1444AA720_3;
struct Object_1444AA720_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1444AA720_2
{
    char _unk0x00[0xBC578];
    Object_1444AA720_3 atBC578[1];          // 0xBC578
};
struct Object_1444AA720_1
{
    char _unk0x00[0x1A8];
    Object_1444AA720** p1A8;                // 0x1A8
};
struct Object_1444AA720
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};

int sub_00000001444A9EF0(void*);   // 0x00000001444A9EF0

// 0x00000001444AA720
int sub_00000001444AA720(Object_1444AA720_2* pArg1, Object_1444AA720_1* pArg2)
{
    Object_1444AA720* pLocal1 = pArg2->p1A8[0];
    int nLocal2 = sub_00000001444A9EF0(pArg2);
    return (&pArg1->atBC578[nLocal2])->an00[(unsigned long long)(unsigned int)pLocal1->n07];
}
