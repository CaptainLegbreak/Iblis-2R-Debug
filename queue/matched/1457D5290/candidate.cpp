// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D5290;
struct Object_1457D5290
{
    void* _unk0x00[2];
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000145793E50(void*);   // 0x0000000145793E50
void* sub_00000001457D4C40(void*, void*, void*);   // 0x00000001457D4C40
void* sub_00000001457D5B30(void*);   // 0x00000001457D5B30
void* sub_00000001457D6210(void*, void*, void*, void*, void*);   // 0x00000001457D6210
void sub_00000001457D8A70(void*);   // 0x00000001457D8A70

// 0x00000001457D5290
void* sub_00000001457D5290(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001457D5B30(pArg5);
    void* pLocal2 = sub_0000000140600B90(pArg4);
    void* pLocal3 = sub_0000000145793E50(pArg3);
    void* pLocal4 = sub_00000001403BE2C0(pArg2);
    Object_1457D5290 tLocal5;
    sub_00000001457D4C40(pArg1, sub_00000001457D6210(&tLocal5, pLocal4, pLocal3, pLocal2, pLocal1), nullptr);
    sub_00000001457D8A70(&tLocal5);
    return pArg1;
}
