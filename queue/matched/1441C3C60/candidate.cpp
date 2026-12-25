// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C3C60;
struct Object_1441C3C60
{
    char _unk0x00[0x1];
};

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001441C3C60
void* sub_00000001441C3C60(Object_1441C3C60* pArg1)
{
    if (!pArg1)
        ++pArg1;
    return sub_0000000143AE6080((unsigned long long)pArg1);
}
