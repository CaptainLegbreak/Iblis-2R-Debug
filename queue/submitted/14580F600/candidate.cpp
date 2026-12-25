// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580F600;
struct Object_14580F600_1;
struct Object_14580F600_1
{
    virtual void Slot0();
    virtual int Slot1();
};
struct Object_14580F600
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7F];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
};

extern char g_00000001494B43D0[];   // 0x00000001494B43D0
void* sub_000000014577E140(void*, void*);   // 0x000000014577E140
void* sub_0000000145793790(void*, void*, void*, int);   // 0x0000000145793790
void* sub_00000001457D8550(void*);   // 0x00000001457D8550
void* sub_000000014580FF90(void*);   // 0x000000014580FF90
void* sub_00000001458100A0(void*, void*);   // 0x00000001458100A0
void* sub_0000000145810390(void*);   // 0x0000000145810390

// 0x000000014580F600
void* sub_000000014580F600(Object_14580F600* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_00000001457D8550(pArg1);
    pArg1->p00 = g_00000001494B43D0;
    sub_000000014580FF90(&pArg1->n08);
    void* pLocal1 = &pArg1->n30;
    sub_00000001458100A0(pLocal1, pArg6);
    void* pLocal2 = &pArg1->n40;
    Object_14580F600_1* pLocal3 = (Object_14580F600_1*)sub_0000000145810390(pArg6);
    sub_0000000145793790(pLocal2, pArg2, pArg3, pLocal3->Slot1());
    pArg1->pC0 = pArg4;
    void* pLocal4 = &pArg1->nC8;
    sub_000000014577E140(pLocal4, pArg5);
    return pArg1;
}
