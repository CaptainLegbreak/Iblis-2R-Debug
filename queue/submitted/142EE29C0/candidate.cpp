// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE29C0;
struct Object_142EE29C0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406DCAA0(void*, void*, int);   // 0x00000001406DCAA0
void* sub_00000001410EEC10(void*, void*, int);   // 0x00000001410EEC10
void* sub_00000001410EEC60(void*, void*, int);   // 0x00000001410EEC60
void* sub_0000000142EE2B90(void*);   // 0x0000000142EE2B90
void* sub_0000000142EE2BB0(void*);   // 0x0000000142EE2BB0
void* sub_0000000142EE2BD0(void*);   // 0x0000000142EE2BD0
void* sub_0000000142EE3D00(void*, void*, void*, void*);   // 0x0000000142EE3D00

// 0x0000000142EE29C0
void* sub_0000000142EE29C0(Object_142EE29C0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001406DCAA0(&pLocal1, *(void**)sub_0000000142EE2BD0(&pArg1->n00), nArg3);
    void* pLocal3;
    void* pLocal4 = sub_00000001410EEC10(&pLocal3, *(void**)sub_0000000142EE2B90(&pArg1->n00), nArg3);
    void* pLocal5;
    void* pLocal6 = sub_00000001410EEC60(&pLocal5, *(void**)sub_0000000142EE2BB0(&pArg1->n00), nArg3);
    sub_0000000142EE3D00(pArg2, pLocal6, pLocal4, pLocal2);
    return pArg2;
}
