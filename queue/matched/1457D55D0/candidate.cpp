// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D55D0;
struct Object_1457D55D0
{
    void* _unk0x00[3];
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000145793E50(void*);   // 0x0000000145793E50
void* sub_00000001457D4E00(void*, void*, void*);   // 0x00000001457D4E00
void* sub_00000001457D5B10(void*);   // 0x00000001457D5B10
void* sub_00000001457D5B30(void*);   // 0x00000001457D5B30
void* sub_00000001457D67D0(void*, void*, void*, void*, void*, void*);   // 0x00000001457D67D0
void sub_00000001457D8B70(void*);   // 0x00000001457D8B70

// 0x00000001457D55D0
void* sub_00000001457D55D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001457D5B30(pArg6);
    void* pLocal2 = sub_0000000140600B90(pArg5);
    void* pLocal3 = sub_00000001457D5B10(pArg4);
    void* pLocal4 = sub_0000000145793E50(pArg3);
    void* pLocal5 = sub_00000001403BE2C0(pArg2);
    Object_1457D55D0 tLocal6;
    sub_00000001457D4E00(pArg1, sub_00000001457D67D0(&tLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1), nullptr);
    sub_00000001457D8B70(&tLocal6);
    return pArg1;
}
