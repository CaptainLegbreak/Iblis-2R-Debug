// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E9A580;
struct Object_142E9A580_1;
struct Object_142E9A580_1
{
    void* _unk0x00[3];
};
struct Object_142E9A580
{
    char _unk0x00[0x160];
};

void* sub_0000000141265830(void*);   // 0x0000000141265830
void sub_0000000142E97DE0(void*, void*);   // 0x0000000142E97DE0
void* sub_0000000142E99E20(void*);   // 0x0000000142E99E20
void* sub_0000000142EA10C0(void*, void*, void*);   // 0x0000000142EA10C0
void sub_0000000142EA34B0(void*);   // 0x0000000142EA34B0
void* sub_0000000142EA92A0(void*);   // 0x0000000142EA92A0

// 0x0000000142E9A580
void* sub_0000000142E9A580(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142E9A580* pLocal1 = (Object_142E9A580*)sub_0000000142E99E20(&pArg1);
    Object_142E9A580* pLocal2 = (Object_142E9A580*)sub_0000000142E99E20(&pArg2);
    Object_142E9A580_1 tLocal3;
    sub_0000000142EA10C0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142E97DE0(&tLocal3, sub_0000000141265830(pLocal1));
    }
    void* pLocal4 = sub_0000000142EA92A0(&tLocal3);
    sub_0000000142EA34B0(&tLocal3);
    return pLocal4;
}
