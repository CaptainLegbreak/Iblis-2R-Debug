// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B65F40;
struct Object_142B65F40_1;
struct Object_142B65F40_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142B65F40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_00000001419F5090();   // 0x00000001419F5090
void sub_0000000142B664D0(void*, void*, void*);   // 0x0000000142B664D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810

// 0x0000000142B65F40
void sub_0000000142B65F40(void* pArg1, Object_142B65F40* pArg2)
{
    if (sub_00000001419F5090())
    {
        void* pLocal1 = &pArg2->n20;
        void* pLocal2 = &((Object_142B65F40_1*)sub_0000000142B6F810(pLocal1))->n28;
        sub_0000000142B664D0(pArg1, pLocal2, pLocal1);
    }
}
