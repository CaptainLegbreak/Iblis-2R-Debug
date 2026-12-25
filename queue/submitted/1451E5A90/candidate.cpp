// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E5A90;
struct Object_1451E5A90_1;
struct Object_1451E5A90_2;
struct Object_1451E5A90_2
{
    char _unk0x00[0x28];
};
struct Object_1451E5A90_1
{
    void* _unk0x00[6];
};
struct Object_1451E5A90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014939E048[];   // 0x000000014939E048
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_00000001451E6570(void*, void*);   // 0x00000001451E6570
void* sub_00000001451E8D10(void*);   // 0x00000001451E8D10
void* sub_00000001451E9B90(void*, void*);   // 0x00000001451E9B90
void sub_00000001451EBD90(void*, void*, void*);   // 0x00000001451EBD90
void sub_00000001451ECF50(void*);   // 0x00000001451ECF50

// 0x00000001451E5A90
void* sub_00000001451E5A90(Object_1451E5A90* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014939E048;
    void* pLocal1 = sub_0000000140335550((void*)88, &pArg1->n10);
    Object_1451E5A90_1 tLocal2;
    Object_1451E5A90_1* pLocal3 = &tLocal2;
    Object_1451E5A90_2 tLocal4;
    sub_00000001451E6570(&tLocal4, sub_00000001451E9B90(pLocal3, sub_00000001451E8D10(pArg3)));
    void* pLocal5 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_00000001451EBD90(pLocal1, pLocal5, &tLocal4);
    sub_00000001451ECF50(&tLocal4);
    return pArg1;
}
