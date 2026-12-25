// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432591F0;
struct Object_1432591F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432591F0
void sub_00000001432591F0(Object_1432591F0* pArg1, void* pArg2)
{
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p08);
        pArg1->p08 = nullptr;
    } while (0);
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n10 = 0;
}
