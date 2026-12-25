// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353E970;
struct Object_14353E970_1;
struct Object_14353E970_1
{
    char _unk0x00[0x20];
};
struct Object_14353E970
{
    char _unk0x00[0x20];
};

bool sub_000000014353D870(unsigned char, void*, void*);   // 0x000000014353D870
void* sub_000000014353FAA0(void*);   // 0x000000014353FAA0

// 0x000000014353E970
void sub_000000014353E970(Object_14353E970* pArg1, Object_14353E970* pArg2, unsigned char nArg3)
{
    Object_14353E970* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_14353E970* pLocal2 = pLocal1;
        Object_14353E970_1 tLocal3;
        tLocal3 = *(Object_14353E970_1*)sub_000000014353FAA0(pLocal1);
        while (pLocal2 != pArg1 && sub_000000014353D870(nArg3, &tLocal3, (char*)pLocal2 - 32))
        {
            *pLocal2 = *(Object_14353E970*)sub_000000014353FAA0((char*)pLocal2 - 32);
            --pLocal2;
        }
        *pLocal2 = *(Object_14353E970*)sub_000000014353FAA0(&tLocal3);
    }
}
