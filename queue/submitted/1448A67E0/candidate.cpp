// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448A67E0;
struct Object_1448A67E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140339D90(void*, void*);   // 0x0000000140339D90
void* sub_0000000140F65F90(void*);   // 0x0000000140F65F90

// 0x00000001448A67E0
void* sub_00000001448A67E0(Object_1448A67E0* pArg1, void* pArg2)
{
    pArg1->n50 = 1;
    void* pLocal1 = sub_0000000140335550((void*)80, &pArg1->n00);
    void* pLocal2 = sub_0000000140F65F90(pArg2);
    sub_0000000140339D90(pLocal1, pLocal2);
    return pArg1;
}
