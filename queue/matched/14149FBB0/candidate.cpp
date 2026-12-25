// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149FBB0;
struct Object_14149FBB0_1;
struct Object_14149FBB0_1
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};
struct Object_14149FBB0
{
    void* _unk0x00[2];
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_00000001414DDDE0(void*);   // 0x00000001414DDDE0
void sub_00000001414DDE10(void*);   // 0x00000001414DDE10
bool sub_0000000141868F50(void*);   // 0x0000000141868F50
void sub_0000000141869240(void*, void*);   // 0x0000000141869240

// 0x000000014149FBB0
void sub_000000014149FBB0(Object_14149FBB0_1* pArg1, void** pArg2, void* pArg3)
{
    if (sub_0000000141868F50(pArg3) && sub_00000001414DDDE0(pArg2))
    {
        Object_14149FBB0 tLocal1;
        sub_00000001414BFE70(&tLocal1, &pArg1->n138);
        sub_0000000141869240(pArg3, *pArg2);
        sub_00000001414C3850(&tLocal1);
    }
    sub_00000001414DDE10(pArg2);
}
