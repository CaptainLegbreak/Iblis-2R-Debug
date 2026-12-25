// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A5690;
struct Object_1417A5690_1;
struct Object_1417A5690_1
{
    char _unk0x00[0xD8];
};
struct Object_1417A5690
{
    char _unk0x00[0xD8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001417A5800(void*);   // 0x00000001417A5800
void* sub_00000001417A8380(void*);   // 0x00000001417A8380
void* sub_00000001417A9B50(void*, void*);   // 0x00000001417A9B50

// 0x00000001417A5690
void* sub_00000001417A5690(Object_1417A5690_1* pArg1, Object_1417A5690_1* pArg2, Object_1417A5690* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)216, sub_00000001417A5800(pArg3));
        void* pLocal2 = sub_00000001417A8380(pArg1);
        sub_00000001417A9B50(pLocal1, pLocal2);
    }
    return pArg3;
}
