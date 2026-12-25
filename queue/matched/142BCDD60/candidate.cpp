// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BCDD60;
struct Object_142BCDD60
{
    char _unk0x00[0x60];
};

void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_00000001412CE650(void*);   // 0x00000001412CE650
void* sub_00000001412D1900(void*, void*);   // 0x00000001412D1900

// 0x0000000142BCDD60
void sub_0000000142BCDD60(void* pArg1, void* pArg2)
{
    Object_142BCDD60 tLocal1;
    sub_00000001405715E0(&tLocal1);
    sub_00000001412D1900(pArg2, &tLocal1);
    sub_00000001412CE650(&tLocal1);
}
