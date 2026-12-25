// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C31D0;
struct Object_1403C31D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014033E610(void*, void*, void*, void*);   // 0x000000014033E610

// 0x00000001403C31D0
void* sub_00000001403C31D0(void* pArg1, void* pArg2, Object_1403C31D0* pArg3)
{
    return sub_000000014033E610(pArg1, pArg2, pArg3->p00, pArg3->p08);
}
