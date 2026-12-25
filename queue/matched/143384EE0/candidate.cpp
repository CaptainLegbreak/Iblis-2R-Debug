// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143384EE0;
struct Object_143384EE0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
    int* p10;                               // 0x10
};

void sub_0000000143391B40(void*, void*, int);   // 0x0000000143391B40

// 0x0000000143384EE0
void sub_0000000143384EE0(Object_143384EE0* pArg1)
{
    sub_0000000143391B40(pArg1->p00, *pArg1->p08, *pArg1->p10);
}
