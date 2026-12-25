// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BC910;
struct Object_1419BC910
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_00000001419ADE50(void*, void*);   // 0x00000001419ADE50
void sub_00000001419B0220(void*, void*, void*);   // 0x00000001419B0220
void* sub_00000001419BED90(void*);   // 0x00000001419BED90
void* sub_00000001419BEDC0(void*);   // 0x00000001419BEDC0

// 0x00000001419BC910
void sub_00000001419BC910(void* pArg1, Object_1419BC910* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001419BEDC0(pArg2);
    void* pLocal2 = sub_00000001419BED90(pArg1);
    sub_00000001419ADE50(pLocal2, pLocal1);
    Object_1419BC910* pLocal3 = pArg2;
    sub_00000001419B0220(pArg1, pLocal3->p08, pLocal3->p10);
}
