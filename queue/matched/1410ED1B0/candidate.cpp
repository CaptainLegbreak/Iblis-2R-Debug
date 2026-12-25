// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410ED1B0;
struct Object_1410ED1B0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406DCAA0(void*, void*, int);   // 0x00000001406DCAA0
void* sub_00000001410EE7A0(void*);   // 0x00000001410EE7A0
void* sub_00000001410EE930(void*);   // 0x00000001410EE930
void* sub_00000001410EEB60(void*, void*, int);   // 0x00000001410EEB60
void* sub_00000001410FCD70(void*, void*, void*);   // 0x00000001410FCD70

// 0x00000001410ED1B0
void* sub_00000001410ED1B0(Object_1410ED1B0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1;
    void* pLocal2 = sub_00000001410EEB60(&nLocal1, *(void**)sub_00000001410EE7A0(&pArg1->n00), nArg3);
    void* pLocal3;
    void* pLocal4 = sub_00000001406DCAA0(&pLocal3, *(void**)sub_00000001410EE930(&pArg1->n00), nArg3);
    sub_00000001410FCD70(pArg2, pLocal4, pLocal2);
    return pArg2;
}
