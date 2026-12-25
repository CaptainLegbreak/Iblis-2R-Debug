// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D62F80;
struct Object_142D62F80_1;
struct Object_142D62F80_1
{
    char _unk0x00[0x8];
};
struct Object_142D62F80
{
    char _unk0x00[0x8];
};

bool sub_0000000142D5DAC0(void*, void*, void*);   // 0x0000000142D5DAC0
void* sub_0000000142D64540(void*, void*);   // 0x0000000142D64540
void* sub_0000000142D64580(void*, void*);   // 0x0000000142D64580

// 0x0000000142D62F80
bool sub_0000000142D62F80(Object_142D62F80* pArg1, Object_142D62F80* pArg2, Object_142D62F80_1* pArg3, void* pArg4, void* pArg5)
{
    if ((unsigned long long)sub_0000000142D64540(pArg1, pArg2) != (unsigned long long)sub_0000000142D64580(pArg3, pArg4))
        return false;
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        if (!sub_0000000142D5DAC0(&pArg5, pArg1, pArg3))
            return false;
    }
    return true;
}
