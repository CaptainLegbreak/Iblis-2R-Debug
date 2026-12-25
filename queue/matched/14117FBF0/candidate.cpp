// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14117FBF0;
struct Object_14117FBF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000141243E20(void*);   // 0x0000000141243E20
void* sub_0000000141244830(void*);   // 0x0000000141244830

// 0x000000014117FBF0
void* sub_000000014117FBF0(Object_14117FBF0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = *(void**)sub_0000000141244830(pArg3);
    pArg1->p08 = *(void**)sub_0000000141243E20(pArg4);
    return pArg1;
}
