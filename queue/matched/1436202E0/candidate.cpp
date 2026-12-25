// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436202E0;
struct Object_1436202E0
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
};

void sub_000000014361CD00(void*, void*);   // 0x000000014361CD00

// 0x00000001436202E0
void sub_00000001436202E0(Object_1436202E0* pArg1)
{
    void* pLocal1 = *pArg1->p00;
    sub_000000014361CD00(pLocal1, *pArg1->p08);
}
