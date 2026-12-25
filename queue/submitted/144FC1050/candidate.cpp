// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC1050;
struct Object_144FC1050_1;
struct Object_144FC1050_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC1050
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149383DB8[];   // 0x0000000149383DB8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1CC0(void*);   // 0x0000000144FF1CC0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF1EA0(void*);   // 0x0000000144FF1EA0
void* sub_0000000144FF1EC0(void*);   // 0x0000000144FF1EC0
void* sub_0000000144FF1EE0(void*);   // 0x0000000144FF1EE0
void sub_0000000145230710(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145230710

// 0x0000000144FC1050
void* sub_0000000144FC1050(Object_144FC1050* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383DB8;
    void* pLocal1 = sub_0000000140335550((void*)0x428, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1CA0(pArg11);
    void* pLocal3 = sub_0000000144FF1DA0(pArg10);
    void* pLocal4 = sub_0000000144FF1CC0(pArg9);
    void* pLocal5 = sub_0000000144FF1EE0(pArg8);
    void* pLocal6 = sub_0000000144FF1EA0(pArg7);
    void* pLocal7 = sub_0000000144FF1D80(pArg6);
    void* pLocal8 = sub_0000000144FF1EC0(pArg5);
    void* pLocal9 = sub_0000000144FF1D60(pArg4);
    void* pLocal10 = sub_0000000144FF1E40(pArg3);
    void* pLocal11 = &((Object_144FC1050_1*)sub_0000000144FF1C80(pArg2))->n08;
    sub_0000000145230710(pLocal1, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
