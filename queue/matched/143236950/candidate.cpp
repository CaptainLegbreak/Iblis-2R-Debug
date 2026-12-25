// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143236950;
struct Object_143236950
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143236950
void sub_0000000143236950(Object_143236950* pArg1, void* pArg2)
{
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p10);
        pArg1->p10 = nullptr;
    } while (0);
    pArg1->n18 = 0;
}
