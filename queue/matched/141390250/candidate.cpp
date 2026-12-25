// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141390250;
struct Object_141390250_1;
struct Object_141390250_1
{
    void* _unk0x00[2];
};
struct Object_141390250
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

void sub_0000000140679190(void*);   // 0x0000000140679190
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void sub_000000014114F330(void*, void*, void*, int, unsigned short);   // 0x000000014114F330
void* sub_0000000141199A50(void*, void*, void*);   // 0x0000000141199A50

// 0x0000000141390250
void sub_0000000141390250(Object_141390250* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001410495A0(pArg2, nullptr))
    {
        void* pLocal1 = pArg1->p00;
        void* pLocal2 = pArg1->p10;
        Object_141390250_1 tLocal3;
        Object_141390250_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000141199A50(pLocal4, pArg2, nullptr);
        sub_000000014114F330(pLocal1, pLocal5, pLocal2, -1, 0);
    }
    sub_0000000140679190(pArg2);
    sub_0000000140679190(pArg3);
}
