// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FCBCB0;
struct Object_144FCBCB0_1;
struct Object_144FCBCB0_1
{
    void* _unk0x00[3];
};
struct Object_144FCBCB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000144FF6B00(void*);   // 0x0000000144FF6B00
void sub_0000000145010A70(void*);   // 0x0000000145010A70
void* sub_0000000145012700(void*, void*);   // 0x0000000145012700
void* sub_0000000145013EA0(void*, void*);   // 0x0000000145013EA0
bool sub_0000000145014210(void*);   // 0x0000000145014210
void* sub_00000001450149D0(void*);   // 0x00000001450149D0
void* sub_0000000145028D90(void*, void*);   // 0x0000000145028D90
void* sub_0000000145034AB0(void*);   // 0x0000000145034AB0
void sub_0000000145035BE0(void*, void*);   // 0x0000000145035BE0

// 0x0000000144FCBCB0
void* sub_0000000144FCBCB0(Object_144FCBCB0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = sub_0000000145013EA0(pLocal1, &pArg2);
    if (!sub_0000000145014210(pLocal2))
    {
        Object_144FCBCB0_1 tLocal3;
        sub_0000000145012700(pLocal2, sub_0000000144FF6B00(&tLocal3));
        sub_0000000145010A70(&tLocal3);
        Object_144FCBCB0* pLocal4 = pArg1;
        void* pLocal5 = sub_0000000145034AB0(pLocal2);
        sub_0000000145035BE0(pLocal4, &pLocal5);
    }
    void* pLocal6 = sub_00000001450149D0(pLocal2);
    return sub_0000000145028D90(pLocal6, pArg3);
}
