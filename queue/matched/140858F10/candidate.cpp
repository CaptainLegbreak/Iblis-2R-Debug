// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140858F10;
struct Object_140858F10_1;
struct Object_140858F10_2;
struct Object_140858F10_2
{
    void* _unk0x00[3];
};
struct Object_140858F10_1
{
    void* _unk0x00[2];
};
struct Object_140858F10
{
    void* _unk0x00[2];
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000140858F10
void* sub_0000000140858F10(void* pArg1, unsigned short nArg2, unsigned short nArg3)
{
    if (nArg2 != 0x1506 && nArg3 != 0x1506)
    {
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
        Object_140858F10 tLocal1;
        Object_140858F10* pLocal2 = &tLocal1;
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal2, (void*)"colon")));
        Object_140858F10_1 tLocal3;
        Object_140858F10_1* pLocal4 = &tLocal3;
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, (void*)"space")));
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg3));
        Object_140858F10_2 tLocal5;
        Object_140858F10_2* pLocal6 = &tLocal5;
        return sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal6, (void*)"newline")));
    }
}
