// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14301A770;
struct Object_14301A770
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

extern char g_0000000149A7DB48[];   // 0x0000000149A7DB48
void sub_00000001430138C0(void*, void*, void*);   // 0x00000001430138C0

// 0x000000014301A770
void sub_000000014301A770(Object_14301A770** pArg1, ...)
{
    sub_00000001430138C0(g_0000000149A7DB48, (void*)"Unknown Easing Function '%u' in AnimateMirroredAttachmentProperty event!", &(*pArg1)->n14);
}
