// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C6530;
struct Object_1457C6530_1;
struct Object_1457C6530_1
{
    void* _unk0x00[2];
};
struct Object_1457C6530
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494A51B0[];   // 0x00000001494A51B0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000141572D70(void*);   // 0x0000000141572D70
void* sub_0000000143DD9E40(void*);   // 0x0000000143DD9E40
void* sub_00000001457C6B90(void*);   // 0x00000001457C6B90
void* sub_000000014580CC50(void*, void*, void*, unsigned char, void*);   // 0x000000014580CC50

// 0x00000001457C6530
void* sub_00000001457C6530(Object_1457C6530* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494A51B0;
    void* pLocal1 = sub_0000000140335550((void*)704, &pArg1->n10);
    void* pLocal2 = sub_0000000140381610(pArg5);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000141572D70(pArg4);
    Object_1457C6530_1 tLocal4;
    Object_1457C6530_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140344E70(pLocal5, sub_00000001457C6B90(pArg3));
    void* pLocal7 = *(void**)sub_0000000143DD9E40(pArg2);
    sub_000000014580CC50(pLocal1, pLocal7, pLocal6, nLocal3, pLocal2);
    return pArg1;
}
