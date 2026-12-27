// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001437A4CA0(void*);   // 0x00000001437A4CA0
bool sub_00000001437A4DA0(unsigned int);   // 0x00000001437A4DA0

// 0x00000001437A45B0
int sub_00000001437A45B0(int in, int* out, void* state)
{
    if (0)
        sub_00000001437A4CA0(state);
    if (!sub_00000001437A4DA0(in))
        return 3;
    *out = in;
    return 0;
}
