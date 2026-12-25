// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140678460;
struct Object_140681E90;
struct Object_140681E90
{
    void* _unk0x00[3];
};

void sub_000000014066CD00(void*);   // 0x000000014066CD00
void* sub_0000000140673890(void*, void*, void*);   // 0x0000000140673890
void sub_0000000140678460(Object_140678460*);   // 0x0000000140678460
void* sub_0000000140681E90(Object_140681E90*);   // 0x0000000140681E90

// 0x000000014066D330
void* sub_000000014066D330(void* pArg1, long long nArg2, void* pArg3)
{
    Object_140681E90 tLocal1;
    sub_0000000140673890(&tLocal1, pArg1, pArg3);
    for (; (unsigned long long)nArg2 > 0; --nArg2)
    {
        sub_000000014066CD00(&tLocal1);
    }
    void* pLocal2 = sub_0000000140681E90(&tLocal1);
    sub_0000000140678460((Object_140678460*)(&tLocal1));
    return pLocal2;
}
