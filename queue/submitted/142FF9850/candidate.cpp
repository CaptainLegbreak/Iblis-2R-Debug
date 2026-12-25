// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF9850;
struct Object_142FF9850_1;
struct Object_142FF9850_1
{
    void* p00;                              // 0x00
    Object_142FF9850** p08;                 // 0x08
};
struct Object_142FF9850
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

extern char g_0000000149A7AA38[];   // 0x0000000149A7AA38
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void sub_0000000142FF8EA0(void*, void*, void*, void*);   // 0x0000000142FF8EA0

// 0x0000000142FF9850
void sub_0000000142FF9850(Object_142FF9850_1* pArg1, ...)
{
    void* pLocal1 = &(*pArg1->p08)->n60;
    void* pLocal2 = sub_000000014033DC20(sub_0000000141119B50(pArg1->p00));
    sub_0000000142FF8EA0(g_0000000149A7AA38, (void*)"Skeleton Asset has an unexpected number of Models!", &pLocal2, pLocal1);
}
