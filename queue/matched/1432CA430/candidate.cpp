// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CA430;
struct Object_1432CA430
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001432C9FC0(void*);   // 0x00000001432C9FC0
void* sub_00000001432CA200(void*, void*, void*, void*);   // 0x00000001432CA200
void sub_00000001432CBA20(void*, void*);   // 0x00000001432CBA20
void* sub_00000001432CC040(void*, void*);   // 0x00000001432CC040
void* sub_00000001432CC360(void*, void*);   // 0x00000001432CC360

// 0x00000001432CA430
void* sub_00000001432CA430(Object_1432CA430* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001432CA200(pArg1, sub_00000001432CC360(pArg2, &nLocal1), sub_00000001432CC040(pArg2, &nLocal2), pArg3);
    pArg1->p08 = nullptr;
    sub_00000001432CBA20(pArg1, sub_00000001432C9FC0(pArg2));
    return pArg1;
}
