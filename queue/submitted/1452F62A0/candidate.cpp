// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F62A0;
struct Object_1452F62A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000144F60610(void*, int, unsigned long long*);   // 0x0000000144F60610
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452F62A0
bool sub_00000001452F62A0(Object_1452F62A0* pArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    if (nArg2)
        nLocal1 = 1;
    void* pLocal2;
    pArg1->p08 = sub_0000000144F60610(pArg1->p00, nLocal1, (unsigned long long*)(&pLocal2));
    return pArg1->p08 || !pLocal2;
}
