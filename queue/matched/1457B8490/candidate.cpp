// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B8490;
struct Object_1457B8490
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001494A1560[];   // 0x00000001494A1560
void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001457BB8C0(void*);   // 0x00000001457BB8C0
void sub_0000000145803DE0(void*, void*, void*, void*);   // 0x0000000145803DE0

// 0x00000001457B8490
void* sub_00000001457B8490(Object_1457B8490* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494A1560;
    void* pLocal1 = sub_0000000140335550((void*)192, &pArg1->n10);
    void* pLocal2 = sub_00000001457BB8C0(pArg4);
    void* pLocal3 = sub_00000001403352B0(pArg3);
    void* pLocal4 = sub_0000000140381610(pArg2);
    sub_0000000145803DE0(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
