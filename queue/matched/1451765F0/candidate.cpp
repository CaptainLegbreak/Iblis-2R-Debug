// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451765F0;
struct Object_1451765F0_1;
struct Object_1451765F0_1
{
    void* _unk0x00[3];
};
struct Object_1451765F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149393E28[];   // 0x0000000149393E28
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_0000000145169500(void*);   // 0x0000000145169500
void* sub_0000000145176E50(void*, void*, void*);   // 0x0000000145176E50
void* sub_0000000145178BB0(void*);   // 0x0000000145178BB0
void* sub_0000000145178BC0(void*);   // 0x0000000145178BC0
void* sub_0000000145178BD0(void*);   // 0x0000000145178BD0
void* sub_0000000145179990(void*, void*, void*, void*);   // 0x0000000145179990

// 0x00000001451765F0
void* sub_00000001451765F0(Object_1451765F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149393E28;
    void* pLocal1 = sub_0000000140335550((void*)56, &pArg1->n10);
    Object_1451765F0_1 tLocal2;
    sub_0000000145176E50(&tLocal2, sub_0000000145178BB0(pArg4), nullptr);
    void* pLocal3 = sub_0000000145178BC0(pArg3);
    void* pLocal4 = sub_0000000145178BD0(pArg2);
    sub_0000000145179990(pLocal1, pLocal4, pLocal3, &tLocal2);
    sub_0000000145169500(&tLocal2);
    return pArg1;
}
