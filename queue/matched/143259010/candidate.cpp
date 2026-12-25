// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143259010;
struct Object_143259010
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143259010
void sub_0000000143259010(Object_143259010* pArg1, void* pArg2)
{
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p08);
        pArg1->p08 = nullptr;
    } while (0);
    pArg1->n00 = 0;
    pArg1->n04 = 0;
}
