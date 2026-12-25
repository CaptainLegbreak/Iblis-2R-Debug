// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140CC5060;
struct UNIT;
struct Object_140CC5060
{
    void* _unk0x00[66];
};

int sub_0000000140CC4DE0(void*, void*);   // 0x0000000140CC4DE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC4F20(D2GameStrc*, UNIT*, void*);   // 0x0000000140CC4F20
int sub_0000000140CC5010(void*);   // 0x0000000140CC5010
void* sub_0000000140CC6330(void*, void*);   // 0x0000000140CC6330
void* sub_0000000140CC6C30(void*, void*);   // 0x0000000140CC6C30

// 0x0000000140CC5060
void sub_0000000140CC5060(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    if (!sub_0000000140CC5010(pArg2))
        return;
    Object_140CC5060 tLocal1;
    Object_140CC5060* pLocal2 = &tLocal1;
    void* pLocal3;
    void* pLocal4 = sub_0000000140CC6330(pLocal2, sub_0000000140CC6C30(&pLocal3, &pArg1));
    D2GameStrc* pLocal5 = pArg1;
    sub_0000000140CC4F20(pLocal5, pArg2, pLocal4);
    sub_0000000140CC4DE0(pArg1, pArg2);
}
