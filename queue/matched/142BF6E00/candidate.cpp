// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF6E00;
struct Object_142BF6E00_1;
struct Object_142BF6E00_1
{
    void* _unk0x00[4];
};
struct Object_142BF6E00
{
    char _unk0x00[0x58];
};

void sub_0000000142BEBC80(void*, void*);   // 0x0000000142BEBC80
void* sub_0000000142BF3A00(void*);   // 0x0000000142BF3A00
void* sub_0000000142C7FB90(void*, void*, void*);   // 0x0000000142C7FB90
void sub_0000000142C9AD70(void*);   // 0x0000000142C9AD70
void* sub_0000000142CD0730(void*);   // 0x0000000142CD0730

// 0x0000000142BF6E00
void* sub_0000000142BF6E00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF6E00* pLocal1 = (Object_142BF6E00*)sub_0000000142BF3A00(&pArg1);
    Object_142BF6E00* pLocal2 = (Object_142BF6E00*)sub_0000000142BF3A00(&pArg2);
    Object_142BF6E00_1 tLocal3;
    sub_0000000142C7FB90(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BEBC80(&tLocal3, pLocal1);
    }
    pArg3 = sub_0000000142CD0730(&tLocal3);
    sub_0000000142C9AD70(&tLocal3);
    return pArg3;
}
