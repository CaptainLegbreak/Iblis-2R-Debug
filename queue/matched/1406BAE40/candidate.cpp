// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1406BAE40)(void*, void*);
struct Object_140356B90;
struct Object_1406BAE40;
struct sub_000000014035B680_Value;
struct sub_00000001415F2B80_Object;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct Object_1406BAE40
{
    char _unk0x00[0x20];
    Fn_1406BAE40 p20;                       // 0x20
};
struct Object_140356B90
{
    void* _unk0x00[36];
};
struct sub_00000001415F2B80_Object
{
    Object_1406BAE40* p00;                  // 0x00
};
struct sub_0000000140355A80_Arg : Object_140356B90
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void sub_00000001406BB240(void*, void*, unsigned char);   // 0x00000001406BB240
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x00000001406BAE40
void sub_00000001406BAE40(sub_00000001415F2B80_Object* pArg1)
{
    sub_00000001415B01F0(pArg1);
    void* pLocal1 = sub_00000001415B16D0(pArg1, (void*)"TargetAttached");
    if (pLocal1)
        sub_00000001406BB240(pArg1, pLocal1, 1);
    void* pLocal2 = sub_00000001415B16D0(pArg1, (void*)"ScreenAnchored");
    if (pLocal2)
        sub_00000001406BB240(pArg1, pLocal2, 0);
    if (!pLocal1 && !pLocal2)
        sub_00000001406BB240(pArg1, pArg1, 1);
    Fn_1406BAE40 pLocal3 = pArg1->p00->p20;
    sub_0000000140355A80_Arg tLocal4{sub_000000014035B680((void*)"MonsterHealth", (void*)13), sub_000000014035B680((void*)"ClearInfo", (void*)9)};
    pLocal3(pArg1, &tLocal4);
    sub_0000000140356B90(&tLocal4);
}
