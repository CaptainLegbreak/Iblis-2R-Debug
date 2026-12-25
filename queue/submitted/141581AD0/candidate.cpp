// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141581AD0;
struct Object_141581AD0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x5F];
};

extern char g_000000014AAE0060[];   // 0x000000014AAE0060
extern char g_000000014AAE0070[];   // 0x000000014AAE0070
extern char g_000000014AAE0090[];   // 0x000000014AAE0090
extern char g_000000014AAE1868[];   // 0x000000014AAE1868
void* sub_000000014158CA40(void*);   // 0x000000014158CA40
void sub_000000014158CA80(void*);   // 0x000000014158CA80
void sub_000000014158CB80(void*);   // 0x000000014158CB80
void sub_000000014158CBE0(void*);   // 0x000000014158CBE0
void* sub_000000014158CE30(void*);   // 0x000000014158CE30
void sub_000000014158DA60(void*);   // 0x000000014158DA60

// 0x0000000141581AD0
void sub_0000000141581AD0()
{
    void* pLocal1 = g_000000014AAE0090;
    Object_141581AD0* pLocal2 = (Object_141581AD0*)sub_000000014158CA40(pLocal1);
    for (Object_141581AD0* pLocal3 = (Object_141581AD0*)sub_000000014158CE30(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_141581AD0* pLocal4 = pLocal2;
        sub_000000014158CBE0(&pLocal4->n38);
    }
    sub_000000014158DA60(g_000000014AAE1868);
    sub_000000014158DA60(g_000000014AAE0060);
    sub_000000014158CB80(g_000000014AAE0090);
    sub_000000014158CA80(g_000000014AAE0070);
}
