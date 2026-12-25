// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350A9B0;
struct Object_14350A9B0
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_0000000143529850(void*);   // 0x0000000143529850
void* sub_00000001436FFFC0(void*, int, int);   // 0x00000001436FFFC0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014350A9B0
void sub_000000014350A9B0(Object_14350A9B0** pArg1, unsigned int nArg2, int nArg3)
{
    Object_14350A9B0* pLocal1 = (Object_14350A9B0*)operator new(120);
    *pArg1 = pLocal1;
    (*pArg1)->n00 = nArg2;
    (*pArg1)->n04 = nArg3;
    (*pArg1)->n08 = 0;
    (*pArg1)->n0C = (unsigned int)((unsigned long long)nArg2 + 4);
    int nLocal2;
    void* pLocal3 = &nLocal2;
    (*pArg1)->p10 = sub_00000001436FFFC0((void*)(unsigned long long)(*pArg1)->n0C, *(int*)sub_00000001414C0AC0(pLocal3, 0), 0);
    sub_00000001403361E0((*pArg1)->p10, (void*)(unsigned long long)(*pArg1)->n0C);
    sub_0000000143529850(&(*pArg1)->n18);
}
