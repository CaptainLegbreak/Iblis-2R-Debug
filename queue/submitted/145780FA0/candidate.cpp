// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_145780FA0;
struct Object_145780FA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149497468[];   // 0x0000000149497468
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_000000014055BC00(void*);   // 0x000000014055BC00
void* sub_0000000145783520(void*, int);   // 0x0000000145783520

// 0x0000000145780FA0
void* sub_0000000145780FA0(Object_145780FA0* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149497468;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n10);
    int nLocal2 = *(int*)sub_000000014055BC00(pArg2);
    sub_0000000145783520(pLocal1, nLocal2);
    return pArg1;
}
