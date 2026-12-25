// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143015B70;
struct Object_143015B70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000143015E90(void*, void*);   // 0x0000000143015E90
void* sub_0000000143015F20(void*, void*);   // 0x0000000143015F20
void* sub_0000000143015FB0(void*, void*);   // 0x0000000143015FB0
void* sub_00000001430173C0(void*);   // 0x00000001430173C0
void* sub_00000001430173E0(void*);   // 0x00000001430173E0
void* sub_0000000143017450(void*);   // 0x0000000143017450
void sub_0000000143017700(void*, void*, void*, void*);   // 0x0000000143017700

// 0x0000000143015B70
void sub_0000000143015B70(Object_143015B70* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143015FB0(sub_00000001430173E0(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000143015F20(sub_00000001430173C0(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000143015E90(sub_0000000143017450(&pArg1->n08), pArg3);
    void* pLocal4 = pArg1->p00;
    sub_0000000143017700(pLocal4, pLocal3, pLocal2, pLocal1);
}
