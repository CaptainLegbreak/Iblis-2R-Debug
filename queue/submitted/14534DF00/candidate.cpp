// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534DF00;
struct Object_14534DF00_1;
struct Object_14534DF00_2;
struct Object_14534DF00_2
{
    char _unk0x00[0x10];
    Object_14534DF00_2* p10;                // 0x10
};
struct Object_14534DF00_1
{
    char _unk0x00[0x8];
    Object_14534DF00_1* p08;                // 0x08
};
struct Object_14534DF00
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    Object_14534DF00_1* p38;                // 0x38
    Object_14534DF00_2* p40;                // 0x40
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014534DF00
void sub_000000014534DF00(Object_14534DF00* pArg1)
{
    if (!pArg1)
        return;
    sub_000000014533DB30(pArg1->p00);
    if (pArg1->p38)
    {
        Object_14534DF00_1* pLocal1 = pArg1->p38;
        while (pLocal1)
        {
            Object_14534DF00_1* pLocal2 = pLocal1->p08;
            sub_000000014533DB30(pLocal1);
            pLocal1 = pLocal2;
        }
    }
    if (pArg1->p40)
    {
        Object_14534DF00_2* pLocal3 = pArg1->p40;
        while (pLocal3)
        {
            Object_14534DF00_2* pLocal4 = pLocal3->p10;
            sub_000000014533DB30(pLocal3);
            pLocal3 = pLocal4;
        }
    }
    sub_000000014533DB30(pArg1);
}
