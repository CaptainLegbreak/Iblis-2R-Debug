// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DB6A40;
struct Object_140DB6A40
{
    char _unk0x00[0xC0];
};

int sub_0000000140DB5450(void*, void*, void*, int, void*, void*);   // 0x0000000140DB5450

// 0x0000000140DB6A40
int sub_0000000140DB6A40(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg2 || !pArg3)
        return 0;
    Object_140DB6A40 tLocal1 = {};
    for (int nLocal2 = 0; nLocal2 < 7; ++nLocal2)
    {
        if (!sub_0000000140DB5450(pArg1, pArg2, pArg3, nLocal2, pArg4, &tLocal1))
            return 0;
    }
    return 1;
}
