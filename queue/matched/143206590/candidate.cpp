// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143206590)(void*);
struct Object_143206590;
struct Object_143206590_1;
struct Object_143206590_2;
struct Object_143206590_2
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_143206590_1
{
    Object_143206590_2* p00;                // 0x00
    char _unk0x08[0x8];
    Object_143206590* p10;                  // 0x10
};
struct Object_143206590
{
    char _unk0x00[0x10];
    Fn_143206590 p10;                       // 0x10
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143206590
void sub_0000000143206590(Object_143206590_1* pArg1)
{
    Object_143206590* pLocal1 = pArg1->p10;
    Object_143206590_2* pLocal2 = pArg1->p00;
    void* pLocal3 = pLocal2->p98;
    if (pLocal1->p10)
        pLocal1->p10(pArg1);
    do
    {
        sub_00000001431FD090(pLocal3, pArg1);
        pArg1 = nullptr;
    } while (0);
}
