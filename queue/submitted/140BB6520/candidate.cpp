// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140BB6520;
struct Object_140BB6520_1;
struct UNIT;
#pragma pack(push, 1)
struct Object_140BB6520_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
struct Object_140BB6520
{
    char _unk0x00[0x46];
    unsigned short n46;                     // 0x46
};

extern char g_0000000149E92B40[];   // 0x0000000149E92B40
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
void* sub_0000000140B2EB70(void*, unsigned char, int, unsigned short, int);   // 0x0000000140B2EB70
void* sub_0000000140B2EC70(void*, unsigned char);   // 0x0000000140B2EC70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140B37840(void*);   // 0x0000000140B37840
void* sub_0000000140B37DF0(void*);   // 0x0000000140B37DF0
int sub_0000000140BB9D20(void*);   // 0x0000000140BB9D20
void sub_0000000140C7ADD0(D2ClientStrc*, unsigned char);   // 0x0000000140C7ADD0
void sub_0000000140C7AEB0(void*, void*);   // 0x0000000140C7AEB0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB6520
int PLRMSGCHEATS_CheatChronicleWipe(void* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 100;
    if (pArg3)
    {
        int nLocal2 = 100;
        int nLocal3 = 0;
        int nLocal4 = sub_0000000143A6B4B0((char const*)pArg3);
        nLocal1 = *(int*)sub_0000000140502C70(&nLocal4, &nLocal3, &nLocal2);
    }
    int nLocal5 = 100 - nLocal1;
    void* pLocal6 = sub_00000001409FD7D0(pArg2);
    sub_0000000140B2EC70(pLocal6, 2);
    sub_0000000140C7ADD0(UnitGetClient(pArg2), 2);
    int nLocal7 = 0;
    void* pLocal8 = g_0000000149E92B40;
    Object_140BB6520** pLocal9 = (Object_140BB6520**)sub_0000000140B37840(pLocal8);
    for (Object_140BB6520** pLocal10 = (Object_140BB6520**)sub_0000000140B37DF0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140BB6520** pLocal11 = pLocal9;
        nLocal7 += nLocal5;
        if (nLocal7 >= 100)
        {
            nLocal7 -= 100;
            continue;
        }
        int nLocal12 = sub_0000000140BB9D20(pArg2);
        sub_0000000140B2EB70(pLocal6, 2, (*pLocal11)->n46, 0, nLocal12);
        Object_140BB6520_1 tLocal13;
        tLocal13.n02 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 825);
        tLocal13.n00 = 135;
        tLocal13.n01 = 0;
        tLocal13.n0C = 2;
        tLocal13.n0A = (*pLocal11)->n46;
        tLocal13.n06 = -1;
        tLocal13.n11 = 0xBF4;
        tLocal13.n0D = nLocal12;
        sub_0000000140C7AEB0(UnitGetClient(pArg2), &tLocal13);
    }
    return 1;
}
