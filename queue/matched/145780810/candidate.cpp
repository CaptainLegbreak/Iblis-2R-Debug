// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140345250;
struct Object_1457B4F00;
struct Object_145780810;
struct Object_145780810
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149497508[];   // 0x0000000149497508
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_0000000145781C60(void*);   // 0x0000000145781C60
void* sub_0000000145781C80(void*);   // 0x0000000145781C80
void* sub_0000000145781D40(void*);   // 0x0000000145781D40
void* sub_0000000145781D60(void*);   // 0x0000000145781D60
void* sub_0000000145781D70(void*);   // 0x0000000145781D70
void* sub_0000000145781D80(void*);   // 0x0000000145781D80
void* sub_0000000145781D90(void*);   // 0x0000000145781D90
void* sub_0000000145781DA0(void*);   // 0x0000000145781DA0
void* sub_0000000145781DC0(void*);   // 0x0000000145781DC0
void* sub_0000000145781DD0(void*);   // 0x0000000145781DD0
void* sub_00000001457B4F00(Object_1457B4F00*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001457B4F00

// 0x0000000145780810
void* sub_0000000145780810(Object_145780810* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000149497508;
    void* pLocal1 = sub_0000000140335550((void*)256, &pArg1->n10);
    void* pLocal2 = sub_0000000145781DC0(pArg11);
    void* pLocal3 = sub_0000000145781DD0(pArg10);
    void* pLocal4 = sub_0000000145781C80(pArg9);
    void* pLocal5 = sub_0000000145781D40(pArg8);
    void* pLocal6 = sub_0000000145781D90(pArg7);
    void* pLocal7 = sub_0000000145781D70(pArg6);
    void* pLocal8 = sub_0000000145781DA0(pArg5);
    void* pLocal9 = sub_0000000145781D60(pArg4);
    void* pLocal10 = sub_0000000145781D80(pArg3);
    void* pLocal11 = sub_0000000145781C60(pArg2);
    sub_00000001457B4F00((Object_1457B4F00*)pLocal1, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
