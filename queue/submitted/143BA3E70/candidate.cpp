// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA3E70;
struct Object_143BA3E70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct stbi__jpeg
{
    Object_143BA3E70* p00;                  // 0x00
};

int stbi__free_jpeg_components(stbi__jpeg*, int, int);   // 0x0000000143BA1C30

// 0x0000000143BA3E70
int sub_0000000143BA3E70(stbi__jpeg* pArg1)
{
    return stbi__free_jpeg_components(pArg1, pArg1->p00->n08, 0);
}
