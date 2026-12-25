// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F5F50;
struct Unk_14010F420_UI;
struct Object_1408F5F50
{
    char _unk0x00[0x189];
    unsigned char n189;                     // 0x189
};

bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_00000001404A9F60(Unk_14010F420_UI*, unsigned long long, bool const&);   // 0x00000001404A9F60
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void sub_00000001406A4CF0(int);   // 0x00000001406A4CF0
void sub_00000001408F6010(void*);   // 0x00000001408F6010
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void sub_00000001415DB1B0(void*);   // 0x00000001415DB1B0

// 0x00000001408F5F50
void sub_00000001408F5F50(Object_1408F5F50* pArg1)
{
    void* pLocal1 = sub_0000000140699470(pArg1, (void*)"ready_us");
    if (pLocal1)
    {
        Unk_14010F420_UI* pLocal2;
        if ((pLocal2 = sub_000000014158F860(), sub_000000014040C970(pLocal2, (void*)0x69D7B777A08F2E84)))
        {
            sub_00000001408F6010(pArg1);
            return;
        }
        Unk_14010F420_UI* pLocal3 = sub_000000014158F860();
        unsigned char nLocal4 = 1;
        sub_00000001404A9F60(pLocal3, 0x69D7B777A08F2E84, *(bool const*)(&nLocal4));
        sub_00000001406A4CF0(0);
        if (!pArg1->n189)
        {
            sub_00000001415DB1B0(pLocal1);
            pArg1->n189 = 1;
        }
    }
}
