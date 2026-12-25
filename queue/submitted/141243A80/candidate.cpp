// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141243A80;
struct Object_141243A80
{
    char _unk0x00[0x10];
};

void* sub_00000001406E25F0(void*, void*);   // 0x00000001406E25F0
void sub_00000001406E4820(void*);   // 0x00000001406E4820
bool sub_00000001411A4070(void*, void*);   // 0x00000001411A4070
void sub_00000001411BFDA0(void*, void*);   // 0x00000001411BFDA0
void* sub_00000001411D0E10(void*);   // 0x00000001411D0E10
void* sub_00000001411D1280(void*);   // 0x00000001411D1280
void sub_00000001411D4050(void*, void*);   // 0x00000001411D4050

// 0x0000000141243A80
void* sub_0000000141243A80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001411BFDA0(pArg2, pArg3);
    Object_141243A80* pLocal1 = (Object_141243A80*)sub_00000001411D0E10(pArg2);
    for (Object_141243A80* pLocal2 = (Object_141243A80*)sub_00000001411D1280(pArg3); pLocal1 != pLocal2; ++pLocal1)
    {
        if (sub_00000001411A4070(&pArg4, pLocal1))
            break;
    }
    sub_00000001411D4050(pArg2, &pLocal1);
    sub_00000001406E25F0(pArg1, pArg2);
    sub_00000001406E4820(pArg2);
    sub_00000001406E4820(pArg3);
    return pArg1;
}
