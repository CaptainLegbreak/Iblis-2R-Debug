// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1270;
struct Object_144FC1270_1;
struct Object_14526E0D0;
struct Object_144FC1270_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC1270
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149384678[];   // 0x0000000149384678
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_000000014526E0D0(Object_14526E0D0*, void*, void*);   // 0x000000014526E0D0

// 0x0000000144FC1270
void* sub_0000000144FC1270(Object_144FC1270* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149384678;
    void* pLocal1 = sub_0000000140335550((void*)112, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1E80(pArg3);
    void* pLocal3 = &((Object_144FC1270_1*)sub_0000000144FF1C80(pArg2))->n08;
    sub_000000014526E0D0((Object_14526E0D0*)pLocal1, pLocal3, pLocal2);
    return pArg1;
}
