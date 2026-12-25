// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149FAA0;
struct Object_14149FAA0_1;
struct Object_14149FAA0_1
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};
struct Object_14149FAA0
{
    void* _unk0x00[2];
};

extern void* g_0000000145F4A538;   // 0x0000000145F4A538
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
int sub_0000000141817E70(void*);   // 0x0000000141817E70
// iblis: differs its result is used here

// 0x000000014149FAA0
void sub_000000014149FAA0(Object_14149FAA0_1* pArg1, void** pArg2)
{
    if (sub_00000001414DAAF0(pArg2))
    {
        Object_14149FAA0 tLocal1;
        sub_00000001414BFE70(&tLocal1, &pArg1->n138);
        sub_0000000141817E70(*pArg2);
        *pArg2 = g_0000000145F4A538;
        sub_00000001414C3850(&tLocal1);
    }
}
