// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A9B20;
struct Object_1436A9B20
{
    char _unk0x00[0xC8];
    void* pC8;                              // 0xC8
    char _unk0xD0[0x18];
    void* pE8;                              // 0xE8
    char _unk0xF0[0x610];
    int n700;                               // 0x700
};

int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void* sub_00000001436A96A0(void*);   // 0x00000001436A96A0
void sub_00000001436AA9D0(void*, int, void*);   // 0x00000001436AA9D0

// 0x00000001436A9B20
void sub_00000001436A9B20(Object_1436A9B20* pArg1)
{
    if (pArg1->n700 == -1 || !pArg1->pC8)
        return;
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 3, 2);
    void* pLocal1;
    sub_00000001436A96A0(&pLocal1);
    sub_00000001436AA9D0(pArg1->pC8, pArg1->n700, pLocal1);
    if (pArg1->pE8)
        sub_00000001436A2110(pArg1, 3);
}
