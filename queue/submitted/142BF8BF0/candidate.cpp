// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF8BF0;
struct Object_142BF8BF0_1;
struct Object_142BF8BF0_1
{
    void* _unk0x00[3];
};
struct Object_142BF8BF0
{
    char _unk0x00[0xA0];
};

void* sub_00000001406721C0(void*);   // 0x00000001406721C0
void sub_0000000142BED030(void*, void*);   // 0x0000000142BED030
void* sub_0000000142BF3C40(void*);   // 0x0000000142BF3C40
void* sub_0000000142C80090(void*, void*, void*);   // 0x0000000142C80090
void sub_0000000142C9B170(void*);   // 0x0000000142C9B170
void* sub_0000000142CD0A30(void*);   // 0x0000000142CD0A30

// 0x0000000142BF8BF0
void* sub_0000000142BF8BF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF8BF0* pLocal1 = (Object_142BF8BF0*)sub_0000000142BF3C40(&pArg1);
    Object_142BF8BF0* pLocal2 = (Object_142BF8BF0*)sub_0000000142BF3C40(&pArg2);
    Object_142BF8BF0_1 tLocal3;
    sub_0000000142C80090(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BED030(&tLocal3, sub_00000001406721C0(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD0A30(&tLocal3);
    sub_0000000142C9B170(&tLocal3);
    return pLocal4;
}
