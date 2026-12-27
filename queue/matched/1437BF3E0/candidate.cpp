// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int d2s_buffered_n(double, void*);   // 0x00000001437BF1F0

// 0x00000001437BF3E0
void d2s_buffered(double f, unsigned char* result)
{
    int index = d2s_buffered_n(f, result);
    result[index] = 0;
}
