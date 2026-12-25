// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A59090;
struct Object_144A59090_1;
struct Object_144A59090_2;
struct Object_144A59090_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_144A59090_1
{
    void* _unk0x00[3];
};
struct Object_144A59090
{
    void* _unk0x00[3];
};

void sub_000000014483B720(void*, void*);   // 0x000000014483B720
bool sub_0000000144854FC0(void*, void*);   // 0x0000000144854FC0
void* sub_0000000144855700(void*);   // 0x0000000144855700
void* sub_000000014485E220(void*, void*);   // 0x000000014485E220
void* sub_000000014485EF30(void*, void*);   // 0x000000014485EF30
bool sub_0000000144A58B00(void*, void*);   // 0x0000000144A58B00
void* sub_0000000144A5B310(void*);   // 0x0000000144A5B310

// 0x0000000144A59090
void sub_0000000144A59090(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Object_144A59090 tLocal2;
    sub_000000014485E220(pLocal1, &tLocal2);
    Object_144A59090_1 tLocal3;
    void* pLocal4;
    for (; sub_0000000144854FC0(&tLocal2, sub_000000014485EF30(pLocal4 = pArg1, &tLocal3)); sub_0000000144855700(&tLocal2))
    {
        if (sub_0000000144A58B00(sub_0000000144A5B310(&tLocal2), pArg2))
            sub_000000014483B720(pArg3, ((Object_144A59090_2*)sub_0000000144A5B310(&tLocal2))->p30);
    }
}
