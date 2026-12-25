// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066D400;
struct Object_14066D400
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_000000014066E210(void*, void*);   // 0x000000014066E210
void* sub_0000000140671C20(void*);   // 0x0000000140671C20
void sub_0000000140671F90(void*, void*);   // 0x0000000140671F90

// 0x000000014066D400
void sub_000000014066D400(Object_14066D400* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_0000000140671F90(&pArg1->n00, sub_000000014066E210(sub_0000000140671C20(&pArg1->n08), pArg3));
}
