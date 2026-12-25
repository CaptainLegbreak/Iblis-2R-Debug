// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC2990;
struct Object_144FC2990_1;
struct Object_144FC2990_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC2990
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149384218[];   // 0x0000000149384218
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_000000014500AFC0(void*, void*, void*);   // 0x000000014500AFC0

// 0x0000000144FC2990
void* sub_0000000144FC2990(Object_144FC2990* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149384218;
    void* pLocal1 = sub_0000000140335550((void*)48, &pArg1->n10);
    void* pLocal2 = &((Object_144FC2990_1*)sub_0000000144FF1C80(pArg3))->n08;
    void* pLocal3 = sub_0000000144FF1E40(pArg2);
    sub_000000014500AFC0(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
