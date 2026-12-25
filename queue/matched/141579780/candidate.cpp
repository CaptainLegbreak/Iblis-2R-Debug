// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141579780;
struct Object_141579780
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001415716B0(void*);   // 0x00000001415716B0
void* sub_00000001415716D0(void*);   // 0x00000001415716D0
float sub_00000001415787E0(void*, void*, void*);   // 0x00000001415787E0
void* sub_000000014157A710(void*);   // 0x000000014157A710

// 0x0000000141579780
float sub_0000000141579780(Object_141579780* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014157A710(&pArg1->n08);
    void* pLocal2 = sub_00000001415716B0(pArg3);
    void* pLocal3 = *(void**)sub_00000001415716D0(pArg2);
    return sub_00000001415787E0(pLocal1, pLocal3, pLocal2);
}
