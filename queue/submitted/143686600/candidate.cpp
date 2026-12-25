// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143686600;
struct Object_143686600_1;
struct Object_143686600
{
    char _unk0x00[0xE8];
    Object_143686600_1* pE8;            // 0xE8
};
struct Object_143686600_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080

// 0x0000000143686600
int sub_0000000143686600(Object_143686600* pArg1)
{
    if (pArg1->pE8 && pArg1->pE8->n04 & 16)
    {
        return sub_00000001436A2080(pArg1, 4, 2);
    }
}
