// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E45A0;
struct Object_1439E45A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};

void* sub_00000001439E4440(void*, void*);   // 0x00000001439E4440
void* sub_00000001439E4610(void*);   // 0x00000001439E4610

// 0x00000001439E45A0
void* sub_00000001439E45A0(Object_1439E45A0* pArg1, void* pArg2)
{
    sub_00000001439E4610(&pArg1->n00);
    void* pLocal1 = &pArg1->n08;
    sub_00000001439E4440(pLocal1, pArg2);
    void* pLocal2 = nullptr;
    pArg1->p18 = pLocal2;
    return pArg1;
}
