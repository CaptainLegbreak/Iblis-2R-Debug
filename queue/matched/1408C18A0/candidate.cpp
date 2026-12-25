// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C18A0;
struct Object_1408C18A0
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};

void* sub_00000001408C1CE0(void*);   // 0x00000001408C1CE0

// 0x00000001408C18A0
void* sub_00000001408C18A0(Object_1408C18A0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = *(int*)sub_00000001408C1CE0(pArg3);
    pArg1->f04 = 0.0f;
    return pArg1;
}
