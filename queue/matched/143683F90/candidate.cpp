// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143683F90;
struct Object_143683F90_1;
struct Object_143683F90_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143683F90
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
    char _unk0xF0[0xBD0];
    Object_143683F90_1* pCC0;               // 0xCC0
};

int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110

// 0x0000000143683F90
void* sub_0000000143683F90(Object_143683F90* pArg1)
{
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 5, 2);
    void* pLocal1 = pArg1->pCC0->p30;
    if (pArg1->pE8)
        sub_00000001436A2110(pArg1, 5);
    return pLocal1;
}
