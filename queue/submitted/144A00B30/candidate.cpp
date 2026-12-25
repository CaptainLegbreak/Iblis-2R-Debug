// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A00B30;
struct Object_144A00B30_1;
struct Object_144A00B30_1
{
    char _unk0x00[0x28];
};
struct Object_144A00B30
{
    void* _unk0x00[6];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_0000000144817620(void*);   // 0x0000000144817620
void* sub_0000000144A03C70(void*, void*);   // 0x0000000144A03C70
void* sub_0000000144A0A550(void*, void*, void*);   // 0x0000000144A0A550
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144A00B30
void sub_0000000144A00B30(void* pArg1, void* pArg2)
{
    Object_144A00B30 tLocal1;
    Object_144A00B30* pLocal2 = &tLocal1;
    Object_144A00B30_1 tLocal3;
    sub_0000000144A03C70(&tLocal3, sub_0000000144A0A550(pLocal2, pArg1, sub_0000000144817620(pArg2)));
    sub_0000000144A13030(pArg1, &tLocal3);
    sub_0000000140356920(&tLocal3);
}
