// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413ABD40;
struct Object_1413ABD40_1;
struct Object_1413ABD40_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1413ABD40
{
    char _unk0x00[0x160];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_00000001412A0200(void*, void*);   // 0x00000001412A0200
float sub_00000001412C46A0(void*);   // 0x00000001412C46A0
bool sub_00000001413928D0(void*, void*);   // 0x00000001413928D0
void* sub_00000001413AD560(void*);   // 0x00000001413AD560

// 0x00000001413ABD40
bool sub_00000001413ABD40(Object_1413ABD40_1* pArg1, void* pArg2)
{
    Object_1413ABD40 tLocal1;
    void* pLocal2 = sub_00000001412A0200(&tLocal1, sub_00000001413AD560(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_00000001413928D0(pLocal2, pLocal3);
    sub_00000001412C46A0(&tLocal1);
    return bLocal4;
}
