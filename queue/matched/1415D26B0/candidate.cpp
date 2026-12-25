// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415D26B0;
struct Object_1415D26B0_1;
struct Object_1415D26B0_1
{
    char _unk0x00[0x8];
};
struct Object_1415D26B0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280

// 0x00000001415D26B0
unsigned char sub_00000001415D26B0(Object_1415D26B0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_1415D26B0_1* pLocal2 = (Object_1415D26B0_1*)sub_00000001415991D0(pLocal1);
    for (Object_1415D26B0_1* pLocal3 = (Object_1415D26B0_1*)sub_0000000141599280(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1415D26B0_1* pLocal4 = pLocal2;
        if (sub_000000014072C410(pLocal4) == pArg2)
            return 1;
        void* pLocal5 = sub_000000014069DE00(pLocal4);
        if (sub_00000001415D26B0((Object_1415D26B0*)pLocal5, pArg2))
            return 1;
    }
    return 0;
}
