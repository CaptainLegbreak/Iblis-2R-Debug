// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AF27A0;
struct Object_140AF27A0
{
    char _unk0x00[0x4];
};

void* sub_0000000140AF7D60(void*);   // 0x0000000140AF7D60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140AF27A0
void sub_0000000140AF27A0(void* pArg1, void* pArg2)
{
    Object_140AF27A0* pLocal1 = (Object_140AF27A0*)sub_0000000140AF7D60(pArg1);
    Object_140AF27A0* pLocal2 = (Object_140AF27A0*)sub_0000000140AF7D60(pArg2);
    if (pLocal1 && pLocal2)
        *pLocal2 = *pLocal1;
}
