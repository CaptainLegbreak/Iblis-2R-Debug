// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406BB010;
struct Widget;
struct Object_1406BB010
{
    char _unk0x00[0x90];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001406BB2C0(void*, void*, void*, unsigned char);   // 0x00000001406BB2C0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x00000001406BB010
void sub_00000001406BB010(Widget* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_1406BB010 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"MonsterHealth", (void*)13)))
    {
        void* pLocal3 = sub_00000001415B16D0(pArg1, (void*)"TargetAttached");
        if (pLocal3)
            sub_00000001406BB2C0(pArg1, pArg2, pLocal3, 1);
        void* pLocal4 = sub_00000001415B16D0(pArg1, (void*)"ScreenAnchored");
        if (pLocal4)
            sub_00000001406BB2C0(pArg1, pArg2, pLocal4, 0);
        if (!pLocal3 && !pLocal4)
            sub_00000001406BB2C0(pArg1, pArg2, pArg1, 1);
        return;
    }
    pArg1->OnMessage(pArg2);
}
