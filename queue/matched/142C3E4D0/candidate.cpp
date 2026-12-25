// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C3E4D0;
struct Object_142C3E4D0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406DCBC0(void*, void*, int);   // 0x00000001406DCBC0
void* sub_00000001410EEE40(void*, void*, int);   // 0x00000001410EEE40
void* sub_000000014148CE90(void*, void*, int);   // 0x000000014148CE90
void* sub_0000000142C40240(void*);   // 0x0000000142C40240
void* sub_0000000142C402D0(void*);   // 0x0000000142C402D0
void* sub_0000000142C403B0(void*);   // 0x0000000142C403B0
void* sub_0000000142C40470(void*);   // 0x0000000142C40470
void* sub_0000000142C410B0(void*, void*, int);   // 0x0000000142C410B0
void* sub_0000000142C75D40(void*, void*, void*, void*, void*);   // 0x0000000142C75D40

// 0x0000000142C3E4D0
void* sub_0000000142C3E4D0(Object_142C3E4D0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001410EEE40(&pLocal1, *(void**)sub_0000000142C403B0(&pArg1->n00), nArg3);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000142C410B0(&nLocal3, *(void**)sub_0000000142C40240(&pArg1->n00), nArg3);
    void* pLocal5;
    void* pLocal6 = sub_000000014148CE90(&pLocal5, *(void**)sub_0000000142C402D0(&pArg1->n00), nArg3);
    void* pLocal7;
    void* pLocal8 = sub_00000001406DCBC0(&pLocal7, *(void**)sub_0000000142C40470(&pArg1->n00), nArg3);
    sub_0000000142C75D40(pArg2, pLocal8, pLocal6, pLocal4, pLocal2);
    return pArg2;
}
