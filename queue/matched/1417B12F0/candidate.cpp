// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct Object_1416FE6D0;
struct Object_1416FE6D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7B];
    unsigned char nB4;                      // 0xB4
    char _unk0xB5[0xB];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
};

extern char g_0000000145FE4500[];   // 0x0000000145FE4500
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void sub_00000001412C7830(void*);   // 0x00000001412C7830
void sub_00000001416FE410(void*);   // 0x00000001416FE410
void sub_00000001416FE6D0(Object_1416FE6D0*);   // 0x00000001416FE6D0
void RemoveWeakInstance(EntityContainerDefinition*, void*);   // 0x0000000141701510
void sub_00000001417B9B40(void*);   // 0x00000001417B9B40
void sub_00000001417BF6D0(void*);   // 0x00000001417BF6D0

// 0x00000001417B12F0
void sub_00000001417B12F0(Object_1416FE6D0* pArg1)
{
    pArg1->p00 = g_0000000145FE4500;
    EntityContainerDefinition* pLocal1 = (EntityContainerDefinition*)sub_000000014106B440(&pArg1->n38);
    RemoveWeakInstance(pLocal1, pArg1);
    sub_00000001416FE6D0(pArg1);
    sub_00000001417BF6D0(&pArg1->n38);
    sub_00000001417B9B40(&pArg1->nD0);
    sub_0000000141066C60(&pArg1->nC0);
    sub_00000001412C7830(&pArg1->nB4);
    sub_0000000141066C60(&pArg1->n38);
    sub_00000001416FE410(pArg1);
}
