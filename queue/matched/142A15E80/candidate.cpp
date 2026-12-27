// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142A15E80
int _bcObjectPoolRoundUpToNextMultiple(int value, int nArg2)
{
    return (unsigned int)(value + nArg2 - 1) / nArg2 * nArg2;
}
