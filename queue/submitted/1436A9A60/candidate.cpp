// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A9A60;
struct sub_00000001436AA830_Object;
struct Object_1436A9A60
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
};

int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void sub_00000001436AA830(sub_00000001436AA830_Object*);   // 0x00000001436AA830

// 0x00000001436A9A60
int sub_00000001436A9A60(Object_1436A9A60* pArg1, sub_00000001436AA830_Object* pArg2)
{
    if (pArg1 && pArg1->pE8)
        sub_00000001436A2080(pArg1, 3, 2);
    sub_00000001436AA830(pArg2);
    if (pArg1 && pArg1->pE8)
        return sub_00000001436A2110(pArg1, 3);
}
