// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436842C0;
struct Object_1436842C0_1;
struct Object_1436842C0_2;
struct Object_1436842C0_3;
struct Object_1436842C0_3
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
    char _unk0xF0[0xBD0];
    Object_1436842C0_2* pCC0;               // 0xCC0
};
struct Object_1436842C0_2
{
    char _unk0x00[0x30];
    long long n30;                          // 0x30
};
struct Object_1436842C0_1
{
    char _unk0x00[0x7C8];
    Object_1436842C0* p7C8;                 // 0x7C8
};
struct Object_1436842C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_0000000143684BE0(void*, void*);   // 0x0000000143684BE0
void sub_0000000143684E20(void*, void*);   // 0x0000000143684E20
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110

// 0x00000001436842C0
int sub_00000001436842C0(Object_1436842C0_3* pArg1, Object_1436842C0_1* pArg2, unsigned char nArg3)
{
    Object_1436842C0* pLocal1 = pArg2->p7C8;
    Object_1436842C0_2* pLocal2 = pArg1->pCC0;
    if (pLocal1)
    {
        if (nArg3 && pArg1->pE8)
            sub_00000001436A2080(pArg1, 5, 2);
        sub_0000000143684BE0(pLocal1, pArg2);
        if (!pLocal1->p08)
            sub_0000000143684E20(pLocal2, pLocal1);
        pArg2->p7C8 = nullptr;
        if (pLocal2)
        {
            --pLocal2->n30;
            do
            {
            } while (0);
        }
        if (nArg3 && pArg1->pE8)
            return sub_00000001436A2110(pArg1, 5);
    }
}
