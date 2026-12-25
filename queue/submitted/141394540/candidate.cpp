// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141394540;
struct Object_141394540_1;
struct Object_141394540_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141394540
{
    Object_141394540_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014107A800(void*, int);   // 0x000000014107A800
void* sub_000000014124DF60(void*);   // 0x000000014124DF60
bool sub_000000014138A490(void*, void*, void*);   // 0x000000014138A490

// 0x0000000141394540
bool sub_0000000141394540(Object_141394540* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = *(void**)sub_000000014124DF60(&pArg1->p00->n00);
    void* pLocal3 = sub_000000014107A800(pLocal2, nArg3);
    void* pLocal4 = *(void**)sub_000000014124DF60(&pArg1->p00->n00);
    void* pLocal5 = sub_000000014107A800(pLocal4, nArg2);
    return sub_000000014138A490(pLocal1, pLocal5, pLocal3);
}
