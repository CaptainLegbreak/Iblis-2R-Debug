// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436842C0_1;
struct Object_1436842C0_3;
struct Object_143684900;
struct Object_143684900_1;
struct Object_143689AC0;
struct Object_143684900_1
{
    char _unk0x00[0x410];
};
struct Object_143684900
{
    char _unk0x00[0x50];
    Object_1436842C0_3* p50;                // 0x50
};
struct Object_1436842C0_3
{
    char _unk0x00[0xC8];
    void* pC8;                              // 0xC8
    char _unk0xD0[0x634];
    int n704;                               // 0x704
    char _unk0x708[0x600];
    Object_143684900_1* pD08;               // 0xD08
};

int sub_00000001436842C0(Object_1436842C0_3*, Object_1436842C0_1*, unsigned char);   // 0x00000001436842C0
void* sub_0000000143684EB0(void*);   // 0x0000000143684EB0
int sub_0000000143689410(void*);   // 0x0000000143689410
int sub_0000000143689AC0(void*, Object_143689AC0*, unsigned char);   // 0x0000000143689AC0
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
int sub_00000001436A9F80(void*, void*);   // 0x00000001436A9F80

// 0x0000000143684900
void sub_0000000143684900(Object_143684900* pArg1)
{
    if (!pArg1->p50)
        return;
    Object_143684900_1 tLocal1;
    pArg1->p50->pD08 = &tLocal1;
    pArg1->p50->n704 = 0x400;
    Object_1436842C0_1* pLocal2 = (Object_1436842C0_1*)sub_0000000143684EB0(pArg1);
    while (pLocal2)
    {
        do
        {
        } while (0);
        sub_0000000143697AF0(pLocal2, 1);
        sub_00000001436842C0(pArg1->p50, pLocal2, 1);
        sub_0000000143689AC0(pArg1->p50, (Object_143689AC0*)pLocal2, 0);
        do
        {
        } while (0);
        pLocal2 = (Object_1436842C0_1*)sub_0000000143684EB0(pArg1);
    }
    pArg1->p50->pD08 = nullptr;
    if (pArg1->p50)
    {
        do
        {
        } while (0);
        sub_00000001436A9F80(pArg1->p50, pArg1->p50->pC8);
        sub_0000000143689410(&pArg1->p50);
        do
        {
        } while (0);
    }
}
