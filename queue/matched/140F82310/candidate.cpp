// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F82310;
struct Object_140F82310
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_0000000140F822F0(void*);   // 0x0000000140F822F0
float sub_0000000140F82420(void*);   // 0x0000000140F82420

// 0x0000000140F82310
void sub_0000000140F82310(void* pArg1)
{
    sub_0000000140F82420(&((Object_140F82310*)pArg1)->n30);
    sub_0000000140F822F0(pArg1);
}
