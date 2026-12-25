// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143044B20;
struct Object_143044B20_1;
struct Object_143044B20_2;
struct Object_143044B20_2
{
    char _unk0x00[0xC];
};
struct Object_143044B20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143044B20
{
    void* _unk0x00[1];
    Object_143044B20_2* p08;                // 0x08
};

bool sub_00000001441E8F10(void*, void*, void*, void*);   // 0x00000001441E8F10

// 0x0000000143044B20
void* sub_0000000143044B20(Object_143044B20_2* pArg1, Object_143044B20_1* pArg2, void* pArg3, Object_143044B20_2* pArg4)
{
    Object_143044B20 tLocal1;
    if (sub_00000001441E8F10(pArg2->p00, pArg2->p08, pArg3, &tLocal1))
    {
        *pArg1 = *tLocal1.p08;
        return pArg1;
    }
    *pArg1 = *pArg4;
    return pArg1;
}
