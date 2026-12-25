// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159B370;
struct Object_1415A2B70;
struct Object_1415A2B90;
struct Object_1415A2BB0;
struct Object_1415A2CF0;
struct Object_1415A2F00;
struct Object_14159B370
{
    char _unk0x00[0x300];
    int n300;                               // 0x300
};

extern char g_000000014AAE2120[];   // 0x000000014AAE2120
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001415A0E40(void*, void*);   // 0x00000001415A0E40
void* sub_00000001415A0EB0(void*, void*);   // 0x00000001415A0EB0
void* sub_00000001415A0F20(void*, void*);   // 0x00000001415A0F20
void* sub_00000001415A0F90(void*, void*);   // 0x00000001415A0F90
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

// 0x000000014159B370
void* sub_000000014159B370(Object_14159B370* pArg1, int nArg2)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    bool bLocal4;
    switch (pArg1->n300)
    {
    case 0:
        bLocal4 = sub_00000001415A2F00((Object_1415A2F00*)sub_00000001415BA5F0());
        pLocal3 = sub_00000001415A2B50(sub_00000001415BA5F0());
        if (bLocal4)
        {
            if (nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001415A5820(pLocal3))
                return sub_00000001415A0F20(pLocal3, (void*)(long long)nArg2);
        }
        else
        {
            void* pLocal5 = sub_00000001415A2BB0((Object_1415A2BB0*)sub_00000001415BA5F0());
            if (nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001415A58A0(pLocal5) && *(void**)sub_00000001415A0F90(pLocal5, (void*)(long long)nArg2) >= nullptr && *(void**)sub_00000001415A0F90(pLocal5, (void*)(long long)nArg2) < sub_00000001415A5820(pLocal3))
                return sub_00000001415A0F20(pLocal3, *(void**)sub_00000001415A0F90(pLocal5, (void*)(long long)nArg2));
        }
        break;
    case 1:
        pLocal1 = GetRenderingToHD() ? sub_00000001415A2B90((Object_1415A2B90*)sub_00000001415BA5F0()) : sub_00000001415A2B70((Object_1415A2B70*)sub_00000001415BA5F0());
        pLocal2 = pLocal1;
        if (nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001415A57C0(pLocal2))
            return sub_00000001415A0EB0(pLocal2, (void*)(long long)nArg2);
        break;
    case 2:
        if (!GetRenderingToHD())
        {
            void* pLocal6 = sub_00000001415A2CF0((Object_1415A2CF0*)sub_00000001415BA5F0());
            if (nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001415A5760(pLocal6))
                return sub_00000001415A0E40(pLocal6, (void*)(long long)nArg2);
        }
        return g_000000014AAE2120;
    }
    return g_000000014AAE2120;
}
