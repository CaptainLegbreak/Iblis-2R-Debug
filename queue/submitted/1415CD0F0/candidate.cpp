// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CD0F0;
struct Object_1415CD0F0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    void* p198;                             // 0x198
};

void* sub_0000000140699980(void*);   // 0x0000000140699980
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415CE3E0(void*, void*);   // 0x00000001415CE3E0

// 0x00000001415CD0F0
void sub_00000001415CD0F0(Object_1415CD0F0* pArg1, void* pArg2)
{
    if (sub_0000000140699980(&pArg1->n180) == pArg2)
    {
        void* pLocal1 = &pArg1->n180;
        sub_00000001415CE3E0(pLocal1, nullptr);
        pArg1->p198 = nullptr;
    }
    else if (pArg1->p198 == pArg2)
        pArg1->p198 = nullptr;
    if (sub_0000000140699980(&pArg1->n168) == pArg2)
    {
        void* pLocal2 = &pArg1->n168;
        sub_00000001415CE3E0(pLocal2, nullptr);
    }
    sub_00000001415B5F10(pArg2, nullptr);
}
