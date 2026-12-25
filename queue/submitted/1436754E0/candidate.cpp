// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436754E0)(void*, void*);
struct Object_1436754E0;
struct Object_1436754E0_1;
struct Object_1436754E0_2;
struct Object_1436754E0_2
{
    char _unk0x00[0x38];
    Fn_1436754E0 p38;                       // 0x38
};
struct Object_1436754E0_1
{
    char _unk0x00[0x18];
    Object_1436754E0* p18;                  // 0x18
};
struct Object_1436754E0
{
    char _unk0x00[0x3E8];
    Object_1436754E0_2* p3E8;               // 0x3E8
};

// 0x00000001436754E0
int sub_00000001436754E0(Object_1436754E0_1* pArg1, unsigned char* pArg2)
{
    int nLocal1 = 0;
    Object_1436754E0* pLocal2 = pArg1->p18;
    if (pLocal2 && pLocal2->p3E8->p38)
    {
        *pArg2 = 0;
        nLocal1 = pLocal2->p3E8->p38(pArg1, pArg2);
    }
    else
        *pArg2 = 1;
    return nLocal1;
}
