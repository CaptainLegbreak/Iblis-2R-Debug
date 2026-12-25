// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_1457992C0;
struct Object_1457992C0_1;
struct Object_1457992C0_1
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct Object_1457992C0
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000149499933[];   // 0x0000000149499933
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014376FA00(void*, int);   // 0x000000014376FA00
void sub_0000000145799250(void*);   // 0x0000000145799250
void* sub_000000014579C880(void*, void*);   // 0x000000014579C880
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40
void* sub_00000001457E6870(void*, void*, void*, void*, void*);   // 0x00000001457E6870
void* sub_00000001457E8030(void*, void*);   // 0x00000001457E8030
extern "C" __declspec(dllimport) void GetSystemInfo(void*);

// 0x00000001457992C0
void* sub_00000001457992C0(void* pArg1, Object_1457992C0* pArg2, void* pArg3)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    if (pArg2->Slot1())
    {
        Buffer tLocal2;
        String_000000014005D040(&tLocal1, sub_00000001457E8030(pArg2, &tLocal2));
        FreeBuffer(tLocal2);
        Buffer tLocal3;
        sub_0000000145799250(sub_000000014579C880(pArg2, &tLocal3));
        FreeBuffer(tLocal3);
    }
    if (sub_00000001403975D0(&tLocal1) && sub_00000001457E5D40(pArg3))
    {
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Environment", (unsigned long long)sub_0000000140335370(&nLocal5));
        Buffer tLocal6;
        unsigned char nLocal7;
        sub_00000001403353E0(&tLocal6, (void const*)g_0000000149499933, (unsigned long long)sub_0000000140335370(&nLocal7));
        Buffer tLocal8;
        unsigned char nLocal9;
        sub_00000001403353E0(&tLocal8, (void const*)"PROCESSOR_ARCHITECTURE", (unsigned long long)sub_0000000140335370(&nLocal9));
        Buffer tLocal10;
        String_000000014005D040(&tLocal1, sub_00000001457E6870(pArg3, &tLocal10, &tLocal8, &tLocal6, &tLocal4));
        FreeBuffer(tLocal10);
        FreeBuffer(tLocal8);
        FreeBuffer(tLocal6);
        FreeBuffer(tLocal4);
    }
    if (sub_00000001403975D0(&tLocal1))
    {
        Object_1457992C0_1 tLocal11;
        Object_1457992C0_1* pLocal12 = &tLocal11;
        GetSystemInfo(pLocal12);
        Buffer tLocal13;
        switch (pLocal12->n00)
        {
        case 0:
            sub_0000000140387B90(&tLocal1, (void*)"intel32");
            break;
        case 1:
            sub_0000000140387B90(&tLocal1, (void*)"mips");
            break;
        case 2:
            sub_0000000140387B90(&tLocal1, (void*)"alpha");
            break;
        case 3:
            sub_0000000140387B90(&tLocal1, (void*)"ppc");
            switch (pLocal12->n24)
            {
            case 601:
            case 603:
            case 604:
            case 620:
                sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)sub_000000014376FA00(&tLocal13, pLocal12->n24));
                FreeBuffer(tLocal13);
            }
            break;
        case 4:
            sub_0000000140387B90(&tLocal1, (void*)"shx");
            break;
        case 5:
            sub_0000000140387B90(&tLocal1, (void*)"arm");
            break;
        case 6:
            sub_0000000140387B90(&tLocal1, (void*)"intel64");
            break;
        case 7:
            sub_0000000140387B90(&tLocal1, (void*)"alpha64");
            break;
        case 9:
            sub_0000000140387B90(&tLocal1, (void*)"amd64");
            break;
        case 10:
            sub_0000000140387B90(&tLocal1, (void*)"intel32on64");
            break;
        case 11:
            sub_0000000140387B90(&tLocal1, (void*)"neutral");
            break;
        case 12:
            sub_0000000140387B90(&tLocal1, (void*)"arm64");
            break;
        case 13:
            sub_0000000140387B90(&tLocal1, (void*)"arm32on64");
        }
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
