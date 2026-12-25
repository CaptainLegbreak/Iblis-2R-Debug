// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCB570;
struct Object_142FCB570_1;
struct Object_142FCB570_2;
struct Object_142FCDD50_Arg2;
struct Object_142FCDD50_Arg2
{
    char _unk0x00[0xC];
};
struct Object_142FCB570_2
{
    char _unk0x00[0xC];
};
struct Object_142FCB570_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_142FCB570
{
    char _unk0x00[0xC];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142FCC230(void*);   // 0x0000000142FCC230
void* sub_0000000142FCDD50(void*, Object_142FCDD50_Arg2);   // 0x0000000142FCDD50
void* sub_0000000142FD3740(void*, void*, void*, void*);   // 0x0000000142FD3740

// 0x0000000142FCB570
void* sub_0000000142FCB570(Object_142FCB570** pArg1, Object_142FCB570* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_142FCB570_1 tLocal2;
    sub_0000000142FD3740(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        Object_142FCB570_2* pLocal3 = (Object_142FCB570_2*)sub_0000000140335550((void*)12, tLocal2.p08);
        *pLocal3 = *(Object_142FCB570_2*)sub_0000000142FCC230(pArg3);
    }
    else
        sub_0000000142FCDD50(tLocal2.p00, *(Object_142FCDD50_Arg2*)sub_0000000142FCC230(pArg3));
    return &(*pArg1)[nLocal1];
}
