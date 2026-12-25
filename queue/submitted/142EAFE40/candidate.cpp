// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EAFE40;
struct Object_142EAFE40_1;
struct Object_142EAFE40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142EAFE40
{
    char _unk0x00[0xE0];
};

bool sub_0000000141990150(void*, void*, void*);   // 0x0000000141990150
void sub_0000000142EB0030(void*, void*);   // 0x0000000142EB0030
void* sub_0000000142EB0190(void*, void*);   // 0x0000000142EB0190
void* sub_0000000142EB2520(void*);   // 0x0000000142EB2520
void* sub_0000000142EB2660(void*);   // 0x0000000142EB2660
void* sub_0000000142EB2FD0(void*);   // 0x0000000142EB2FD0
void* sub_0000000142EB3480(void*);   // 0x0000000142EB3480

// 0x0000000142EAFE40
void* sub_0000000142EAFE40(Object_142EAFE40_1* pArg1, void* pArg2)
{
    Object_142EAFE40* pLocal1 = (Object_142EAFE40*)sub_0000000142EB2520(pArg1);
    Object_142EAFE40* pLocal2 = (Object_142EAFE40*)sub_0000000142EB2660(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_142EAFE40* pLocal3 = pLocal1;
        sub_0000000142EB0030(&pLocal3, (void*)((long long)sub_0000000142EB0190(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_0000000142EB3480(&pArg1->n18);
        void* pLocal5 = sub_0000000142EB2FD0(pLocal3);
        if (sub_0000000141990150(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
