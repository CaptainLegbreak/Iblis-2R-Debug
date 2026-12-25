// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159A2E0;
struct Object_1415A2B70;
struct Object_1415A2B90;
struct Object_1415A2BB0;
struct Object_1415A2CF0;
struct Object_1415A2F00;
struct Object_14159A2E0
{
    char _unk0x00[0x300];
    int n300;                               // 0x300
};

bool sub_000000014158F0B0();   // 0x000000014158F0B0
void* sub_00000001415A2B50(void*);   // 0x00000001415A2B50
void* sub_00000001415A2B70(Object_1415A2B70*);   // 0x00000001415A2B70
void* sub_00000001415A2B90(Object_1415A2B90*);   // 0x00000001415A2B90
void* sub_00000001415A2BB0(Object_1415A2BB0*);   // 0x00000001415A2BB0
void* sub_00000001415A2CF0(Object_1415A2CF0*);   // 0x00000001415A2CF0
bool sub_00000001415A2F00(Object_1415A2F00*);   // 0x00000001415A2F00
void* sub_00000001415A5760(void*);   // 0x00000001415A5760
void* sub_00000001415A57C0(void*);   // 0x00000001415A57C0
void* sub_00000001415A5820(void*);   // 0x00000001415A5820
void* sub_00000001415A58A0(void*);   // 0x00000001415A58A0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0

// 0x000000014159A2E0
void* sub_000000014159A2E0(Object_14159A2E0* pArg1)
{
    void* pLocal1;
    void* pLocal2;
    switch (pArg1->n300)
    {
    case 0:
        if (sub_00000001415A2F00((Object_1415A2F00*)sub_00000001415BA5F0()))
            return sub_00000001415A5820(sub_00000001415A2B50(sub_00000001415BA5F0()));
        else
            return sub_00000001415A58A0(sub_00000001415A2BB0((Object_1415A2BB0*)sub_00000001415BA5F0()));
        break;
    case 1:
        pLocal2 = sub_000000014158F0B0() ? sub_00000001415A2B90((Object_1415A2B90*)sub_00000001415BA5F0()) : sub_00000001415A2B70((Object_1415A2B70*)sub_00000001415BA5F0());
        pLocal1 = pLocal2;
        return sub_00000001415A57C0(pLocal1);
        break;
    case 2:
        if (!sub_000000014158F0B0())
            return sub_00000001415A5760(sub_00000001415A2CF0((Object_1415A2CF0*)sub_00000001415BA5F0()));
    }
    return nullptr;
}
