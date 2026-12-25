// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140671760;
struct Object_140671760_1;
struct Object_140671760_1
{
    char _unk0x00[0x10];
};
struct Object_140671760
{
    char _unk0x00[0x1C0];
};

void sub_000000014067CF40(void*, void*);   // 0x000000014067CF40

// 0x0000000140671760
void* sub_0000000140671760(Object_140671760_1* pArg1, Object_140671760* pArg2, Object_140671760* pArg3, Object_140671760_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067CF40(pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}
