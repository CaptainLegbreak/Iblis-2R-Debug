// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436843C0)(void*, void*, void*);
struct Object_1436843C0;
struct Object_1436843C0_1;
struct Object_1436843C0_2;
struct Object_1436843C0_3;
struct Object_1436843C0_4;
struct Object_1436A9260;
struct Object_1436A92A0_1;
struct Object_1436843C0_4
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_1436843C0_4* p10;                // 0x10
};
struct Object_1436843C0_3
{
    char _unk0x00[0x10];
    Object_1436843C0_4* p10;                // 0x10
};
struct Object_1436843C0_2
{
    char _unk0x00[0x18];
    Object_1436843C0_3* p18;                // 0x18
};
struct Object_1436843C0_1
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
};
struct Object_1436843C0
{
    unsigned char n00;                      // 0x00
};
struct Object_1436A9260
{
    void* _unk0x00[4];
};

int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void sub_00000001436A9260(void*, Object_1436A9260*);   // 0x00000001436A9260
void* sub_00000001436A92A0(Object_1436A92A0_1*);   // 0x00000001436A92A0

// 0x00000001436843C0
bool sub_00000001436843C0(Object_1436843C0_1* pArg1, Object_1436843C0* pArg2, void* pArg3, Fn_1436843C0 pArg4)
{
    if (!pArg2)
        return false;
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 5, 2);
    Object_1436A9260 tLocal1;
    sub_00000001436A9260(&pArg2->n00, &tLocal1);
    Object_1436843C0_2* pLocal2 = (Object_1436843C0_2*)sub_00000001436A92A0((Object_1436A92A0_1*)(&tLocal1));
    while (pLocal2)
    {
        Object_1436843C0_3* pLocal3 = pLocal2->p18;
        pLocal2 = (Object_1436843C0_2*)sub_00000001436A92A0((Object_1436A92A0_1*)(&tLocal1));
        Object_1436843C0_4* pLocal4 = pLocal3->p10;
        while (pLocal4)
        {
            void* pLocal5 = pLocal4->p00;
            pLocal4 = pLocal4->p10;
            if (pArg4(pArg1, pLocal5, pArg3) == 1)
            {
                if (pArg1->pE8)
                    sub_00000001436A2110(pArg1, 5);
                return true;
            }
        }
    }
    if (pArg1->pE8)
        sub_00000001436A2110(pArg1, 5);
    return false;
}
