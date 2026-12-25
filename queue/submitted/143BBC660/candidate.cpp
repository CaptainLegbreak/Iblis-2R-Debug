// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBC660;
struct Object_143BBC660
{
    char _unk0x00[0x48];
    float f48;                              // 0x48
};

int sub_0000000143BBC5F0(float);   // 0x0000000143BBC5F0

// 0x0000000143BBC660
int sub_0000000143BBC660(Object_143BBC660* pArg1)
{
    return sub_0000000143BBC5F0(pArg1->f48);
}
