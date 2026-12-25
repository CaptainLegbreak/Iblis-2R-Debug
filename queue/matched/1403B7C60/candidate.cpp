// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B7C60;
struct Object_1403B7C60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

// 0x00000001403B7C60
void* sub_00000001403B7C60(void* pArg1, Object_1403B7C60* pArg2)
{
    pArg2->p00 = (void*)24;
    pArg2->p08 = (void*)8;
    pArg2->n10 = 1;
    return pArg2;
}
