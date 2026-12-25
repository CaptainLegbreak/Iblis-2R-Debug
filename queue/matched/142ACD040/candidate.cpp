// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ACD040;
struct Object_142ACD040_1;
struct Object_142ACD040_1
{
    char _unk0x00[0x1D8];
};
struct Object_142ACD040
{
    char _unk0x00[0x1D8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142ACE2E0(void*);   // 0x0000000142ACE2E0
void* sub_0000000142AD2C00(void*);   // 0x0000000142AD2C00
void* sub_0000000142AD6EF0(void*, void*);   // 0x0000000142AD6EF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142ACD040
void* sub_0000000142ACD040(Object_142ACD040_1* pArg1, Object_142ACD040_1* pArg2, Object_142ACD040* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)472, sub_0000000142ACE2E0(pArg3));
        void* pLocal2 = sub_0000000142AD2C00(pArg1);
        sub_0000000142AD6EF0(pLocal1, pLocal2);
    }
    return pArg3;
}
