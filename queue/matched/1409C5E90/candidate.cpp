// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C5E90;
struct Object_1409C5E90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

extern char g_0000000149997070[];   // 0x0000000149997070
void sub_00000001409BA390(void*, void*, void*, void*);   // 0x00000001409BA390

// 0x00000001409C5E90
void sub_00000001409C5E90(Object_1409C5E90** pArg1, ...)
{
    sub_00000001409BA390(g_0000000149997070, (void*)"Invalid level group for level.", &(*pArg1)->n08, &(*pArg1)->n00);
}
