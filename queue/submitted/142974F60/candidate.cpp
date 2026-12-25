// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14298B080;
struct Object_14298B0B0;
struct ImGuiContext
{
    char _unk0x00[0x2048];
    unsigned char n2048;                    // 0x2048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B080(Object_14298B080*, int);   // 0x000000014298B080
void* sub_000000014298B0B0(Object_14298B0B0*, void*);   // 0x000000014298B0B0
bool sub_000000014298BDB0(void*, void*);   // 0x000000014298BDB0
void* sub_000000014298C390(void*, void*);   // 0x000000014298C390

// 0x0000000142974F60
void* sub_0000000142974F60(Object_14298B080* pArg1, void* pArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    void* pLocal2 = &pLocal1->n2048;
    if (sub_000000014298BDB0(pLocal2, pArg2))
    {
        void* pLocal3 = &pLocal1->n2048;
        sub_000000014298B080(pArg1, (int)sub_000000014298C390(pLocal3, pArg2));
        return pArg1;
    }
    sub_000000014298B0B0((Object_14298B0B0*)pArg1, pArg2);
    return pArg1;
}
