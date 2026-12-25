// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353E800;
struct Object_14353E800_1;
struct Object_14353E800_1
{
    char _unk0x00[0x30];
};
struct Object_14353E800
{
    char _unk0x00[0x30];
};

void sub_0000000143531080(void*);   // 0x0000000143531080
bool sub_000000014353D7D0(unsigned char, void*, void*);   // 0x000000014353D7D0
void* sub_000000014353FA90(void*);   // 0x000000014353FA90
void* sub_0000000143541BF0(void*, void*);   // 0x0000000143541BF0
void* sub_0000000143542690(void*, void*);   // 0x0000000143542690

// 0x000000014353E800
void sub_000000014353E800(Object_14353E800* pArg1, Object_14353E800* pArg2, unsigned char nArg3)
{
    Object_14353E800* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_14353E800* pLocal2 = pLocal1;
        Object_14353E800_1 tLocal3;
        sub_0000000143541BF0(&tLocal3, sub_000000014353FA90(pLocal1));
        while (pLocal2 != pArg1 && sub_000000014353D7D0(nArg3, &tLocal3, (char*)pLocal2 - 48))
        {
            sub_0000000143542690(pLocal2, sub_000000014353FA90((char*)pLocal2 - 48));
            --pLocal2;
        }
        sub_0000000143542690(pLocal2, sub_000000014353FA90(&tLocal3));
        sub_0000000143531080(&tLocal3);
    }
}
