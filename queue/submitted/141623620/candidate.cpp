// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141623620;
struct Object_141623620_1;
struct Object_141623620_1
{
    char _unk0x00[0x8];
};
struct Object_141623620
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
int sub_000000014162E010(void*);   // 0x000000014162E010

// 0x0000000141623620
void* sub_0000000141623620(Object_141623620* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_141623620_1* pLocal2 = (Object_141623620_1*)sub_000000014072C3C0(pLocal1);
    for (Object_141623620_1* pLocal3 = (Object_141623620_1*)sub_000000014072C3E0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_141623620_1* pLocal4 = pLocal2;
        void* pLocal5 = sub_000000014072C410(pLocal4);
        if (sub_000000014162E010(pLocal5) == nArg2)
            return pLocal5;
    }
    return nullptr;
}
