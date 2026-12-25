// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A593A0;
struct Object_144A593A0_1;
struct Object_144A593A0_1
{
    char _unk0x00[0x30];
};
struct Object_144A593A0
{
    char _unk0x00[0x28];
};

void sub_0000000144A59440(void*, void*);   // 0x0000000144A59440
bool sub_0000000144A594D0(void*, void*);   // 0x0000000144A594D0
void* sub_0000000144A5E020(void*);   // 0x0000000144A5E020
void* sub_0000000144A5E040(void*);   // 0x0000000144A5E040
void* sub_0000000144A5E060(void*);   // 0x0000000144A5E060
void* sub_0000000144A5E080(void*);   // 0x0000000144A5E080

// 0x0000000144A593A0
void sub_0000000144A593A0(void* pArg1, void* pArg2, void* pArg3)
{
    for (Object_144A593A0* pLocal1 = (Object_144A593A0*)sub_0000000144A5E020(pArg2); (void*)pLocal1 != (void*)sub_0000000144A5E060(pArg2); ++pLocal1)
    {
        sub_0000000144A59440(pArg1, pLocal1);
    }
    for (Object_144A593A0_1* pLocal2 = (Object_144A593A0_1*)sub_0000000144A5E040(pArg3); (void*)pLocal2 != (void*)sub_0000000144A5E080(pArg3); ++pLocal2)
    {
        sub_0000000144A594D0(pArg1, pLocal2);
    }
}
