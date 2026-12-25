// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432369A0;
struct Object_1432369A0_1;
struct Object_1432369A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_1432369A0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143236950(void*, void*);   // 0x0000000143236950

// 0x00000001432369A0
void sub_00000001432369A0(Object_1432369A0_1* pArg1, Object_1432369A0* pArg2)
{
    void* pLocal1 = pArg2->p30;
    sub_0000000143236950(pArg1, pLocal1);
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p08);
        pArg1->p08 = nullptr;
    } while (0);
    pArg1->n00 = 0;
    pArg1->n04 = 0;
}
