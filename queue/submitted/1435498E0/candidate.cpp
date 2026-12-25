// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143549160;
struct Object_1435498E0;
struct Object_1435498E0_1;
struct Object_1435498E0_2;
struct Object_14354A590;
struct Object_14354A850_1;
struct Object_1435498E0_2
{
    void* _unk0x00[2];
};
struct Object_1435498E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_1435498E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_000000014352E830(void*, void*);   // 0x000000014352E830
void sub_0000000143531030(void*);   // 0x0000000143531030
void* sub_0000000143531670(void*);   // 0x0000000143531670
void* sub_0000000143531870(void*);   // 0x0000000143531870
void sub_0000000143549160(Object_143549160*);   // 0x0000000143549160
bool sub_0000000143549A30(void*, void*, void*);   // 0x0000000143549A30
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014354A590(Object_14354A590*);   // 0x000000014354A590
void* sub_000000014354A830(void*);   // 0x000000014354A830
void* sub_000000014354A850(Object_14354A850_1*);   // 0x000000014354A850
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0

// 0x00000001435498E0
void sub_00000001435498E0(Object_1435498E0* pArg1)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n08);
    if (sub_000000014354A590((Object_14354A590*)(&pArg1->n18)))
    {
        sub_00000001414C3850(&pLocal1);
        return;
    }
    Object_14354A850_1* pLocal2 = (Object_14354A850_1*)(&pArg1->n18);
    Object_1435498E0_1* pLocal3 = (Object_1435498E0_1*)sub_000000014354A830(pLocal2);
    for (Object_1435498E0_1* pLocal4 = (Object_1435498E0_1*)sub_000000014354A850(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1435498E0_1* pLocal5 = pLocal3;
        Object_1435498E0_2 tLocal6;
        sub_000000014352E830(sub_0000000143531670(&pLocal5->n08), &tLocal6);
        sub_0000000143549160((Object_143549160*)sub_0000000143531870(&tLocal6));
        sub_0000000143531030(&tLocal6);
    }
    while (!sub_000000014354A590((Object_14354A590*)(&pArg1->n18)))
    {
        void** pLocal7 = (void**)sub_000000014354A830(&pArg1->n18);
        sub_00000001437AC7B0(&pArg1->n08);
        sub_0000000143549A30(pArg1, *pLocal7, nullptr);
        sub_00000001437AC730(&pArg1->n08);
    }
    sub_00000001414C3850(&pLocal1);
}
