// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14403B060;
struct Object_14403B060
{
    void* _unk0x00[3];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144046FF0(void*);   // 0x0000000144046FF0
void sub_0000000144047290(void*, void*);   // 0x0000000144047290
void* sub_0000000144048CF0(void*);   // 0x0000000144048CF0
void sub_0000000144049060(void*);   // 0x0000000144049060
void* sub_0000000144049540(void*, void*);   // 0x0000000144049540
void* sub_000000014404A220(void*);   // 0x000000014404A220

// 0x000000014403B060
bool sub_000000014403B060(void* pArg1, void* pArg2)
{
    Object_14403B060 tLocal1;
    sub_0000000144046FF0(&tLocal1);
    void* pLocal2 = operator new(48);
    void* pLocal3 = pLocal2 ? sub_0000000144048CF0(pLocal2) : nullptr;
    void* pLocal4 = sub_000000014404A220(&tLocal1);
    sub_0000000144047290(pLocal4, pLocal3);
    sub_0000000144049540(pArg2, &tLocal1);
    bool bLocal5 = true;
    sub_0000000144049060(&tLocal1);
    return bLocal5;
}
