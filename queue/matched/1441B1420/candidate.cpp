// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B1420;
struct Object_1441B1420
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
int sub_0000000143B01960(int);   // 0x0000000143B01960

// 0x00000001441B1420
int sub_00000001441B1420(Object_1441B1420* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        sub_00000001417D5050((void*)" %x", pArg1->p00[(unsigned long long)nLocal1]);
    }
    return sub_0000000143B01960(10);
}
