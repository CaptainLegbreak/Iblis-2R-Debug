// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410ECBC0;
struct Object_1410ECBC0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406DCAA0(void*, void*, int);   // 0x00000001406DCAA0
void* sub_00000001410EE7B0(void*);   // 0x00000001410EE7B0
void* sub_00000001410EE810(void*);   // 0x00000001410EE810
void* sub_00000001410EE8D0(void*);   // 0x00000001410EE8D0
void* sub_00000001410EE970(void*);   // 0x00000001410EE970
void* sub_00000001410EEB90(void*, void*, int);   // 0x00000001410EEB90
void* sub_00000001410EEC10(void*, void*, int);   // 0x00000001410EEC10
void* sub_00000001410EEC60(void*, void*, int);   // 0x00000001410EEC60
void* sub_00000001410FC7D0(void*, void*, void*, void*, void*);   // 0x00000001410FC7D0

// 0x00000001410ECBC0
void* sub_00000001410ECBC0(Object_1410ECBC0* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_00000001410EEB90(&nLocal1, *(void**)sub_00000001410EE7B0(&pArg1->n00), nArg3);
    void* pLocal3;
    void* pLocal4 = sub_00000001410EEC60(&pLocal3, *(void**)sub_00000001410EE8D0(&pArg1->n00), nArg3);
    void* pLocal5;
    void* pLocal6 = sub_00000001406DCAA0(&pLocal5, *(void**)sub_00000001410EE970(&pArg1->n00), nArg3);
    void* pLocal7;
    void* pLocal8 = sub_00000001410EEC10(&pLocal7, *(void**)sub_00000001410EE810(&pArg1->n00), nArg3);
    sub_00000001410FC7D0(pArg2, pLocal8, pLocal6, pLocal4, pLocal2);
    return pArg2;
}
