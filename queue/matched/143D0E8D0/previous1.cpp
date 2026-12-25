// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D0E8D0;
struct Object_143D0E8D0_1;
struct Object_143D0E8D0_1
{
    char _unk0x00[0x8];
};
struct Object_143D0E8D0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    Object_143D0E8D0_1 t10;                 // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_0000000143781D40(char const*);   // 0x0000000143781D40
void* sub_0000000143D14EA0(void*, void*);   // 0x0000000143D14EA0

// 0x0000000143D0E8D0
void sub_0000000143D0E8D0(Object_143D0E8D0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    pArg1->t10 = *(Object_143D0E8D0_1*)sub_00000001403EF270(&pLocal1);
    pArg1->n04 = 0;
    pArg1->n24 = nArg2;
    if (nArg2 != 0)
    {
        Buffer tLocal2;
        sub_0000000143781D40((char const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal2, (void*)"Failed to create BGS session - %u\n", nArg2)));
        FreeBuffer(tLocal2);
        pArg1->n00 = 6;
        return;
    }
    void* pLocal3 = pArg1->p18;
    sub_0000000143D14EA0(pLocal3, pArg4);
    pArg1->n00 = 5;
}
