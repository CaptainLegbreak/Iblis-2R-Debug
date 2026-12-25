// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140533650;
struct Object_14072AB60;
struct Object_14072AB60
{
    void* _unk0x00[2];
};

void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
int sub_000000014072AAE0(void*, void*);   // 0x000000014072AAE0
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0

// 0x000000014072AB60
void* sub_000000014072AB60(void* pArg1)
{
    void* pLocal1 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
    void* pLocal2 = sub_000000014072BAA0(pArg1, (void*)"weaponswap_left_arm");
    void* pLocal3 = sub_000000014072BAA0(pArg1, (void*)"weaponswap_right_arm");
    if (pLocal1 && pLocal2 && pLocal3)
    {
        Object_14072AB60 tLocal4;
        void* pLocal5 = sub_000000014069E3F0(pLocal1, &tLocal4);
        void* pLocal6;
        sub_000000014069F900(pLocal5, &pLocal6);
        int nLocal7 = sub_000000014072AAE0(pLocal2, &pLocal6);
        int nLocal8 = sub_000000014072AAE0(pLocal3, &pLocal6);
        return nLocal7 < nLocal8 ? pLocal2 : pLocal3;
    }
    else
        return nullptr;
}
