// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432DD8C0;
struct Object_1432DD8C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

bool sub_000000014067AEF0(void*);   // 0x000000014067AEF0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001432D9890(void*);   // 0x00000001432D9890
void* sub_00000001432E5C80(void*);   // 0x00000001432E5C80
void sub_00000001432E68F0(void*);   // 0x00000001432E68F0

// 0x00000001432DD8C0
void* sub_00000001432DD8C0(Object_1432DD8C0* pArg1, Object_14101D360* pArg2, void* pArg3, void** pArg4, void* pArg5)
{
    if (0)
        sub_00000001432E68F0(pArg3);
    if (sub_000000014067AEF0(pArg5))
        sub_00000001432D9890(pArg5);
    void* pLocal1 = sub_00000001432E5C80(pArg1->p10);
    *pArg4 = pLocal1;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
