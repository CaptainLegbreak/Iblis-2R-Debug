// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14124B070;
struct Object_14124B070
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406DCBC0(void*, void*, int);   // 0x00000001406DCBC0
void* sub_000000014124DC80(void*);   // 0x000000014124DC80
void* sub_000000014124DCC0(void*);   // 0x000000014124DCC0
void* sub_000000014124DDD0(void*);   // 0x000000014124DDD0
void* sub_000000014124F210(void*, void*, int);   // 0x000000014124F210
void* sub_000000014124F2C0(void*, void*, int);   // 0x000000014124F2C0
void* sub_000000014128E950(void*, void*, void*, void*);   // 0x000000014128E950

// 0x000000014124B070
void* sub_000000014124B070(Object_14124B070* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_000000014124F210(&nLocal1, *(void**)sub_000000014124DC80(&pArg1->n00), nArg3);
    void* pLocal3;
    void* pLocal4 = sub_000000014124F2C0(&pLocal3, *(void**)sub_000000014124DCC0(&pArg1->n00), nArg3);
    void* pLocal5;
    void* pLocal6 = sub_00000001406DCBC0(&pLocal5, *(void**)sub_000000014124DDD0(&pArg1->n00), nArg3);
    sub_000000014128E950(pArg2, pLocal6, pLocal4, pLocal2);
    return pArg2;
}
