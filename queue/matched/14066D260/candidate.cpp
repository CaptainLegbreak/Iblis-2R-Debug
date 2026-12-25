// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066D260;
struct Object_140678460;
struct Object_140681E90;
struct Object_14066D260
{
    char _unk0x00[0x28];
};
struct Object_140681E90
{
    void* _unk0x00[3];
};

void sub_000000014066CD70(void*, void*);   // 0x000000014066CD70
void* sub_000000014066CE00(void*);   // 0x000000014066CE00
void* sub_00000001406721D0(void*);   // 0x00000001406721D0
void* sub_0000000140673890(void*, void*, void*);   // 0x0000000140673890
void sub_0000000140678460(Object_140678460*);   // 0x0000000140678460
void* sub_0000000140681E90(Object_140681E90*);   // 0x0000000140681E90

// 0x000000014066D260
void* sub_000000014066D260(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14066D260* pLocal1 = (Object_14066D260*)sub_000000014066CE00(&pArg1);
    Object_14066D260* pLocal2 = (Object_14066D260*)sub_000000014066CE00(&pArg2);
    Object_140681E90 tLocal3;
    sub_0000000140673890(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014066CD70(&tLocal3, sub_00000001406721D0(pLocal1));
    }
    void* pLocal4 = sub_0000000140681E90(&tLocal3);
    sub_0000000140678460((Object_140678460*)(&tLocal3));
    return pLocal4;
}
