// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014370CAD0(int);   // 0x000000014370CAD0
int sub_0000000143B70B60();   // 0x0000000143B70B60

// 0x000000014370CA30
void sub_000000014370CA30()
{
    sub_0000000143B70B60();
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        sub_000000014370CAD0(nLocal1 + 1);
    }
}
