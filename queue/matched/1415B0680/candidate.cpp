// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B0680;
struct Object_1415B0680_1;
struct Object_1415B0680_2;
struct Object_1415B0680_3;
struct Object_1415B0680_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};
struct Object_1415B0680_2
{
    char _unk0x00[0x8];
};
struct Object_1415B0680_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_1415B0680
{
    void* _unk0x00[3];
};

extern char g_0000000145FA18D8[];   // 0x0000000145FA18D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0

// 0x00000001415B0680
void OnClosed(void* pArg1)
{
    Object_1415B0680 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FA18D8, 1);
    void* pLocal2 = &((Object_1415B0680_1*)pArg1)->n58;
    Object_1415B0680_2* pLocal3 = (Object_1415B0680_2*)sub_000000014072C3C0(pLocal2);
    for (Object_1415B0680_2* pLocal4 = (Object_1415B0680_2*)sub_000000014072C3E0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1415B0680_2* pLocal5 = pLocal3;
        if (sub_000000014040F370(sub_000000014069DE00(pLocal5)))
        {
            Object_1415B0680_3* pLocal6 = (Object_1415B0680_3*)sub_000000014069DE00(pLocal5);
            pLocal6->Slot7();
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
