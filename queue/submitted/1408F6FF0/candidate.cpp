// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F6FF0;
struct Object_1408F6FF0_1;
struct Object_1408F6FF0_2;
struct Object_1408F6FF0_3;
struct Object_1408F8CF0;
struct Object_1408F8D30;
struct Object_1408F8D50;
struct Object_1408F6FF0_3
{
    void* _unk0x00[16];
};
struct Object_1408F6FF0_2
{
    char _unk0x00[0x400];
};
struct Object_1408F6FF0_1
{
    void* _unk0x00[1];
    Object_1408F6FF0_2* p08;                // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[1];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* _unk0x30[1];
    Object_1408F6FF0_3* p38;                // 0x38
    void* p40;                              // 0x40
    void* _unk0x48[1];
};
struct Object_1408F6FF0
{
    char sz00[1025];
};
struct Object_1408F8CF0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* _unk0x10[2];
};

bool sub_00000001408F74F0(void*, void*, void*);   // 0x00000001408F74F0
int sub_00000001408F7670(void*, void*, void*);   // 0x00000001408F7670
void sub_00000001408F8C40(void*);   // 0x00000001408F8C40
void sub_00000001408F8CF0(Object_1408F8CF0*);   // 0x00000001408F8CF0
void sub_00000001408F8D30(Object_1408F8D30*, void*);   // 0x00000001408F8D30
void sub_00000001408F8D50(Object_1408F8D50*, void*);   // 0x00000001408F8D50
void sub_00000001408FEBE0(void*, void*);   // 0x00000001408FEBE0
void* sub_00000001408FEC60(void*, void*);   // 0x00000001408FEC60
int sub_0000000141A0F310(void*, void*, void*);   // 0x0000000141A0F310
int sub_0000000141A0F780(void*, void*, void*, void*);   // 0x0000000141A0F780

// 0x00000001408F6FF0
void sub_00000001408F6FF0(void** pArg1, void* pArg2, void* pArg3, Object_1408F8D30* pArg4)
{
    Object_1408F6FF0 tLocal1 = { "" };
    sub_00000001408F7670(pArg2, &tLocal1, (void*)0x401);
    void* pLocal2 = (void*)-1;
    sub_0000000141A0F310(&tLocal1, pArg3, &pLocal2);
    void* pLocal3 = nullptr;
    if (sub_00000001408F74F0(&tLocal1, &pLocal3, &pLocal2))
    {
        Object_1408F8CF0 tLocal4;
        sub_00000001408F8CF0(&tLocal4);
        tLocal4.p08 = pLocal2;
        Object_1408F6FF0_1 tLocal5;
        sub_00000001408F8C40(&tLocal5);
        Object_1408F6FF0_2 tLocal6;
        tLocal5.p08 = &tLocal6;
        tLocal5.p10 = (void*)0x400;
        Object_1408F6FF0_3 tLocal7;
        tLocal5.p38 = &tLocal7;
        tLocal5.p40 = (void*)128;
        sub_0000000141A0F780(*pArg1, pLocal3, &tLocal4, &tLocal5);
        sub_00000001408FEBE0(pArg4, tLocal5.p08);
        sub_00000001408F8D30(pArg4, tLocal5.p20);
        sub_00000001408F8D50((Object_1408F8D50*)pArg4, tLocal5.p28);
        sub_00000001408FEC60(pArg4, tLocal5.p38);
    }
}
