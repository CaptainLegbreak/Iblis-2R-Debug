// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BECA90;
struct Object_142BECA90_1;
struct Object_142BECA90_1
{
    char _unk0x00[0x3C];
};
struct Object_142BECA90
{
    char _unk0x00[0x8];
    Object_142BECA90_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001411D60F0(void*);   // 0x00000001411D60F0
void sub_0000000142C125F0(void*, void*, void*);   // 0x0000000142C125F0
void* sub_0000000142C36CA0(void*);   // 0x0000000142C36CA0

// 0x0000000142BECA90
void sub_0000000142BECA90(Object_142BECA90* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C36CA0(pArg2);
    void* pLocal2 = sub_00000001411D60F0(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000142C125F0(pLocal3, pLocal2, pLocal1);
    ++pArg1->p08;
}
