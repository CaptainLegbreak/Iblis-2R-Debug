// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float bcAbs(float);   // 0x000000014041B140

// 0x00000001409F19C0
bool sub_00000001409F19C0(float fArg1, float fArg2, float fArg3)
{
    return fArg3 >= bcAbs(fArg1 - fArg2);
}
