// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433824E0;
struct Object_1433824E0
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};

void sub_0000000143391E10(void*, int, int, int);   // 0x0000000143391E10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433824E0
void sub_00000001433824E0(Object_1433824E0* pArg1)
{
    sub_0000000143391E10(pArg1->p00, *pArg1->p08, *pArg1->p10, *pArg1->p18);
}
