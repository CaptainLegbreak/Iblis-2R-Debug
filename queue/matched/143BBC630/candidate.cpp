// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBC630;
struct Object_143BBC630
{
    char _unk0x00[0x44];
    float f44;                              // 0x44
};

int sub_0000000143BBC5F0(float);   // 0x0000000143BBC5F0

// 0x0000000143BBC630
int sub_0000000143BBC630(Object_143BBC630* pArg1)
{
    return sub_0000000143BBC5F0(pArg1->f44);
}
