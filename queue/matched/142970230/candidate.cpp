// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern float g_00000001478AD3B8[];   // 0x00000001478AD3B8
float sub_000000014295E7B0(float, float);   // 0x000000014295E7B0

// 0x0000000142970230
float sub_0000000142970230(int nArg1)
{
    if (nArg1 < 0)
        return 1.1754944e-38f;
    return nArg1 < 10 ? g_00000001478AD3B8[nArg1] : sub_000000014295E7B0(1e+01f, (float)(-nArg1));
}
