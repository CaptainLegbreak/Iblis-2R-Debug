// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DEFF0;
struct Object_1408DEFF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001408DDAB0(void*);   // 0x00000001408DDAB0
bool sub_00000001408DEA90(void*, void*);   // 0x00000001408DEA90
void* sub_00000001408DF280(void*);   // 0x00000001408DF280

// 0x00000001408DEFF0
bool sub_00000001408DEFF0(Object_1408DEFF0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001408DF280(&pArg1->n08);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4 = sub_0000000140344E70(pLocal3, sub_00000001408DDAB0(pArg2));
    return sub_00000001408DEA90(pLocal1, pLocal4);
}
