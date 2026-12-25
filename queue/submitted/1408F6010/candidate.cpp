// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F6010;
struct Unk_14010F420_UI;
struct Object_1408F6010
{
    char _unk0x00[0x189];
    unsigned char n189;                     // 0x189
};

bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_00000001404A9F60(Unk_14010F420_UI*, unsigned long long, bool const&);   // 0x00000001404A9F60
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void sub_00000001406A4E00();   // 0x00000001406A4E00
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void sub_00000001415DB1B0(void*);   // 0x00000001415DB1B0

// 0x00000001408F6010
void sub_00000001408F6010(Object_1408F6010* pArg1)
{
    Unk_14010F420_UI* pLocal1 = sub_000000014158F860();
    if (sub_000000014040C970(pLocal1, (void*)0x69D7B777A08F2E84))
    {
        Unk_14010F420_UI* pLocal2 = sub_000000014158F860();
        unsigned char nLocal3 = 0;
        sub_00000001404A9F60(pLocal2, 0x69D7B777A08F2E84, *(bool const*)(&nLocal3));
        sub_00000001406A4E00();
        if (pArg1->n189)
        {
            void* pLocal4 = sub_0000000140699470(pArg1, (void*)"ready_us");
            if (pLocal4)
                sub_00000001415DB1B0(pLocal4);
            pArg1->n189 = 0;
        }
    }
}
