// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B2EC70;
struct Object_140BB60B0;
struct Object_140BB60B0_1;
struct UNIT;
#pragma pack(push, 1)
struct Object_140BB60B0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
struct Object_140BB60B0
{
    char _unk0x00[0x10];
};

extern char g_0000000149E92B28[];   // 0x0000000149E92B28
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001409FD7D0(void*);   // 0x00000001409FD7D0
void* sub_0000000140B2EB70(void*, unsigned char, int, unsigned short, int);   // 0x0000000140B2EB70
void* sub_0000000140B2EC70(Object_140B2EC70*, unsigned char);   // 0x0000000140B2EC70
void* sub_0000000140B378A0(void*);   // 0x0000000140B378A0
void* sub_0000000140B37E70(void*);   // 0x0000000140B37E70
int sub_0000000140BB9D20(void*);   // 0x0000000140BB9D20
void* sub_0000000140BC0AF0(void*);   // 0x0000000140BC0AF0
bool sub_0000000140BC0B20(void*);   // 0x0000000140BC0B20
void sub_0000000140C7ADD0(D2ClientStrc*, unsigned char);   // 0x0000000140C7ADD0
void sub_0000000140C7AEB0(void*, void*);   // 0x0000000140C7AEB0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB60B0
int PLRMSGCHEATS_CheatChronicleFillRunewords(void* pArg1, UNIT* pArg2, void* pArg3)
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
    Object_140B2EC70* pLocal6 = (Object_140B2EC70*)sub_00000001409FD7D0(pArg2);
    sub_0000000140B2EC70(pLocal6, 0);
    sub_0000000140C7ADD0(UnitGetClient(pArg2), 0);
    int nLocal7 = 0;
    void* pLocal8 = g_0000000149E92B28;
    Object_140BB60B0* pLocal9 = (Object_140BB60B0*)sub_0000000140B378A0(pLocal8);
    for (Object_140BB60B0* pLocal10 = (Object_140BB60B0*)sub_0000000140B37E70(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140BB60B0* pLocal11 = pLocal9;
        if (!sub_0000000140BC0B20(pLocal11))
            continue;
        short* pLocal12 = *(short**)sub_0000000140BC0AF0(pLocal11);
        nLocal7 += nLocal5;
        if (nLocal7 >= 100)
        {
            nLocal7 -= 100;
            continue;
        }
        int nLocal13 = sub_0000000140BB9D20(pArg2);
        sub_0000000140B2EB70(pLocal6, 0, *pLocal12, 0xBF4, nLocal13);
        Object_140BB60B0_1 tLocal14;
        tLocal14.n02 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 880);
        tLocal14.n00 = 135;
        tLocal14.n01 = 0;
        tLocal14.n0C = 0;
        tLocal14.n0A = *pLocal12;
        tLocal14.n06 = -1;
        tLocal14.n11 = 0xBF4;
        tLocal14.n0D = nLocal13;
        sub_0000000140C7AEB0(UnitGetClient(pArg2), &tLocal14);
    }
    return 1;
}
