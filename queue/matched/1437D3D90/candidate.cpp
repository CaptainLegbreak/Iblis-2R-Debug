// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int f2s_buffered_n(float, void*);   // 0x00000001437D3CA0

// 0x00000001437D3D90
void f2s_buffered(float f, unsigned char* result)
{
    int index = f2s_buffered_n(f, result);
    result[index] = 0;
}
