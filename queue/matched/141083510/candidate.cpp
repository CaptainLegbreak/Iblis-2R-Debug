// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141083510;
struct Object_141088AD0;
struct Object_141083510
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141088AD0(int, Object_141088AD0*, void*);   // 0x0000000141088AD0
void* sub_000000014108BCE0(void*);   // 0x000000014108BCE0

// 0x0000000141083510
void* sub_0000000141083510(Object_141083510* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141088AD0;
    pArg1->p08 = nullptr;
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140335550((void*)1, &pArg1->p08);
    *pLocal1 = *(unsigned char*)sub_000000014108BCE0(pArg3);
    return pArg1;
}
