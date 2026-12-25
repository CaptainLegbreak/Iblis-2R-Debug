// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457DE2F0;
struct Object_1457DE2F0_1;
struct Object_1457DE2F0_2;
struct Object_1457DE2F0_2
{
    void* _unk0x00[2];
};
struct Object_1457DE2F0_1
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_1457DE2F0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
};

void* sub_00000001403478B0(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_000000014515E280(void*, void*);   // 0x000000014515E280
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457DF930(void*, void*);   // 0x00000001457DF930
void* sub_00000001457DFE10(void*);   // 0x00000001457DFE10
int sub_00000001457E0160(void*);   // 0x00000001457E0160

// 0x00000001457DE2F0
void sub_00000001457DE2F0(Object_1457DE2F0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001457DFE10(&pArg1->n38);
    int nLocal2 = sub_00000001457E0160(sub_00000001457DFE10(&pArg1->n38));
    void* pLocal3;
    if (pArg2)
        pLocal3 = pArg2;
    else
    {
        Object_1457DE2F0_1* pLocal4 = (Object_1457DE2F0_1*)sub_0000000145786680(&pArg1->n18);
        Object_1457DE2F0_2 tLocal5;
        void* pLocal6 = sub_00000001403478B0(*(void**)pLocal4->Slot1(&tLocal5));
        pLocal3 = sub_0000000140396220(pLocal6);
    }
    void* pLocal7 = pLocal3;
    void* pLocal8 = sub_00000001457DF930(&pLocal7, &nLocal2);
    sub_000000014515E280(pLocal1, pLocal8);
}
