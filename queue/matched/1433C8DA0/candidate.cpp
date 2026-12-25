// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C8DA0;
struct Object_1433C8DA0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001433CB030(void*, void*);   // 0x00000001433CB030
void* sub_00000001433CB090(void*, void*);   // 0x00000001433CB090

// 0x00000001433C8DA0
void* sub_00000001433C8DA0(Object_1433C8DA0* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CB030(pArg1->p00, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p08, pArg2);
    return pArg2;
}
