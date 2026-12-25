// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430DFD60;
struct Object_1430DFD60
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
float sub_0000000142EF9930(void*, void*);   // 0x0000000142EF9930
void sub_00000001430E0630(void*, void*, void*);   // 0x00000001430E0630

// 0x00000001430DFD60
void sub_00000001430DFD60(Object_1430DFD60* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = *pArg2;
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    sub_0000000142EF4E30(pLocal1, -1, (char const*)pLocal2);
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal5 = *pArg2;
    sub_0000000142EF9590(pLocal3, pLocal5, pLocal4, nullptr, 0);
    sub_00000001430E0630(pArg1, pArg2, pArg3);
    void* pLocal6 = sub_0000000142EF8B50();
    void* pLocal7 = *pArg2;
    sub_0000000142EF9930(pLocal6, pLocal7);
    sub_0000000142EF4D80(*pArg2);
}
