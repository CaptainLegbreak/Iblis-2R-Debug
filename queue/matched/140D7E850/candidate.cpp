// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D7E850;
struct Object_140D7E850_1;
struct Object_140D7E850_1
{
    char _unk0x00[0x3840];
    unsigned char n3840;                    // 0x3840
};
struct Object_140D7E850
{
    char _unk0x00[0x1E18];
    unsigned char n1E18;                    // 0x1E18
};

// 0x0000000140D7E850
void* sub_0000000140D7E850(Object_140D7E850_1* pArg1)
{
    Object_140D7E850* pLocal1 = (Object_140D7E850*)(&pArg1->n3840);
    return &pLocal1->n1E18;
}
