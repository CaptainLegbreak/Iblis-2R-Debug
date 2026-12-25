// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143689AC0)(void*, void*, bool);
struct Object_143689AC0;
struct Object_143689AC0_1;
struct Object_143689AC0_1
{
    char _unk0x00[0x60];
    Fn_143689AC0 p60;                       // 0x60
};
struct Object_143689AC0
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
    char _unk0x78[0x345];
    unsigned char n3BD;                     // 0x3BD
    char _unk0x3BE[0x2A];
    Object_143689AC0_1* p3E8;               // 0x3E8
    char _unk0x3F0[0xA0];
    void* p490;                             // 0x490
};

void sub_0000000143672AB0(void*, void*);   // 0x0000000143672AB0
void sub_0000000143672B20(void*);   // 0x0000000143672B20
void sub_000000014368A5E0(void*);   // 0x000000014368A5E0
int sub_000000014368AC00(void*, void*);   // 0x000000014368AC00
int sub_00000001436A9A60(void*, void*);   // 0x00000001436A9A60
void sub_00000001436D2E90(void*);   // 0x00000001436D2E90
void sub_00000001436D37C0(char*);   // 0x00000001436D37C0

// 0x0000000143689AC0
int sub_0000000143689AC0(void* pArg1, Object_143689AC0* pArg2, unsigned char nArg3)
{
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
    if (pArg2->p490 && !nArg3)
    {
        do
        {
        } while (0);
        return 0;
    }
    if (pArg2->p70)
    {
        sub_00000001436A9A60(pArg1, pArg2->p70);
        pArg2->p70 = nullptr;
    }
    sub_00000001436D37C0((char*)pArg2);
    sub_00000001436D2E90(pArg2);
    if (pArg2->n3BD)
        nArg3 = 1;
    sub_0000000143672AB0(pArg1, pArg2);
    if (pArg2->p3E8->p60)
        pArg2->p3E8->p60(pArg1, pArg2, *(bool*)&nArg3);
    sub_000000014368AC00(pArg1, pArg2);
    sub_0000000143672B20(pArg1);
    sub_000000014368A5E0(pArg2);
    return 0;
}
