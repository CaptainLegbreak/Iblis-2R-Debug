// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct Object_1417CF080;
struct Object_1417CF080
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
};
struct EntityContainerDefinition
{
    void RemoveWeakInstance(void*);   // 0x0000000141701510
};

extern char g_0000000145FE90E0[];   // 0x0000000145FE90E0
void sub_0000000141093470(void*);   // 0x0000000141093470
void* sub_00000001413844E0(void*);   // 0x00000001413844E0
void sub_00000001416FE410(void*);   // 0x00000001416FE410
void sub_00000001416FE6D0(void*);   // 0x00000001416FE6D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001417CFF90(void*);   // 0x00000001417CFF90

// 0x00000001417CF080
void sub_00000001417CF080(Object_1417CF080* pArg1)
{
    pArg1->p00 = g_0000000145FE90E0;
    EntityContainerDefinition* pLocal1 = (EntityContainerDefinition*)sub_00000001413844E0(&pArg1->n38);
    pLocal1->RemoveWeakInstance(pArg1);
    sub_00000001416FE6D0(pArg1);
    sub_00000001417CFF90(&pArg1->n38);
    sub_0000000141093470(&pArg1->n38);
    sub_00000001416FE410(pArg1);
}
