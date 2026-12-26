// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall SysStringLen(void*);
struct Buffer;
struct Object_14038C1A0;
struct Object_1451FB6F0;
struct Object_1457E89E0;
struct Object_1457E89E0_1;
struct Object_1457E89E0_2;
struct Object_1457E89E0_3;
struct Object_1457E89E0_4;
struct Object_1457E89E0_5;
struct Object_1457E89E0_6;
struct Object_1457E89E0_7;
struct Object_1457E89E0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
};
struct Object_1457E89E0_1
{
    void* _unk0x00[7];
};
struct Object_1457E89E0_2
{
    long long _unk0x00[7];
};
struct Object_1457E89E0_3
{
    void* _unk0x00[3];
};
struct Object_1457E89E0_4
{
    void* _unk0x00[7];
};
struct Object_1457E89E0_5
{
    void* _unk0x00[5];
};
struct Object_1457E89E0_6
{
    void* _unk0x00[5];
};
struct Object_1457E89E0_7
{
    void* _unk0x00[5];
};
struct Interface_1457E89E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual int vf20(void*, void*, int, void*, void*);
};
struct Interface_1457E89E0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(int, int, void*, void*);
};
struct Interface_1457E89E0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, void*, void*, void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* Append(void*, void*);   // 0x0000000140583050
void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* Value_14376D730(void*, void*);   // 0x000000014376D730
void* sub_0000000144A51420(void*, void*, void*, void*);   // 0x0000000144A51420
void* sub_0000000144B3E6B0(void*, void*);   // 0x0000000144B3E6B0
void* sub_00000001451FB6F0(Object_1451FB6F0*, void*);   // 0x00000001451FB6F0
void sub_00000001451FC1A0(void*);   // 0x00000001451FC1A0
void* sub_00000001451FC700(void*);   // 0x00000001451FC700
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20
void* sub_00000001457EEB60(void*, void*, void*);   // 0x00000001457EEB60
void sub_00000001457F0250(void*);   // 0x00000001457F0250
void sub_00000001457F0280(void*);   // 0x00000001457F0280
void* sub_00000001457F0CB0(short*, void*);   // 0x00000001457F0CB0
void sub_00000001457F0CF0(void*);   // 0x00000001457F0CF0
// iblis: differs the types it is used with here
void sub_00000001457F0E00(void*);   // 0x00000001457F0E00
void sub_00000001457F0E20(void*);   // 0x00000001457F0E20
void sub_00000001457F1050(void*);   // 0x00000001457F1050
bool sub_00000001457F1290(void*);   // 0x00000001457F1290
bool sub_00000001457F12D0(void*);   // 0x00000001457F12D0
void* sub_00000001457F15E0(void*);   // 0x00000001457F15E0
void* sub_00000001457F1660(void*);   // 0x00000001457F1660
void* sub_00000001457F1760(void*);   // 0x00000001457F1760
void* sub_00000001457F19D0(void*);   // 0x00000001457F19D0
void* sub_00000001457F1A40(void*);   // 0x00000001457F1A40

// 0x00000001457E89E0
void* sub_00000001457E89E0(Object_1457E89E0* pArg1, void* pArg2, void* pArg3)
{
    if (!*(volatile bool*)&pArg1->n2C)
    {
        sub_00000001457F0CF0(pArg2);
        return pArg2;
    }
    void* pLocal1;
    sub_00000001457F0250(&pLocal1);
    Object_1457E89E0_2 tLocal4;
    Object_1457E89E0_1 tLocal3;
    void* pLocal2;
    sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal2), sub_00000001433B29D0(Value_14376D730(&tLocal3, sub_0000000144B3E6B0(sub_00000001457EEB60(&tLocal4, (void*)L"Select ", pArg3), (void*)L" from Win32_OperatingSystem"))));
    sub_000000014337E900(&tLocal3);
    sub_000000014337E900(&tLocal4);
    void* pLocal5 = sub_00000001457F1760(&pArg1->n20);
    void* pLocal7;
    int nLocal6 = ((Interface_1457E89E0*)pLocal5)->vf20(sub_00000001451FC700(sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal7), (void*)L"WQL")), sub_00000001451FC700(&pLocal2), 32, 0, sub_00000001457F19D0(&pLocal1));
    sub_00000001451FC1A0(&pLocal7);
    Object_1457E89E0_3 tLocal8;
    sub_00000001457F0CF0(&tLocal8);
    if (nLocal6 < 0 || sub_00000001457F1290(&pLocal1))
    {
        unsigned char nLocal10;
        void* pLocal9 = Allocator_14337AD30(&nLocal10);
        void* pLocal11 = (void*)(unsigned long long)(unsigned int)SysStringLen(sub_00000001451FC700(&pLocal2));
        void* pLocal12 = sub_00000001451FC700(&pLocal2);
        Object_1457E89E0_4 tLocal13;
        sub_0000000144A51420(&tLocal13, pLocal12, pLocal11, pLocal9);
        Object_1457E89E0_5 tLocal14;
        sub_000000014038C1A0(&pArg1->n30, (Object_14038C1A0*)Append(sub_000000014037A820((void*)"Failed to exec WMI query: '", sub_00000001457E2E20(&tLocal14, &tLocal13)), (void*)"'\r\n"));
        FreeBuffer(*(Buffer*)(&tLocal14));
        sub_00000001457F0CB0((short*)pArg2, &tLocal8);
        sub_000000014337E900(&tLocal13);
        sub_00000001457F1050(&tLocal8);
        sub_00000001451FC1A0(&pLocal2);
        sub_00000001457F0E00(&pLocal1);
        return pArg2;
    }
    int nLocal15 = 0;
    void* pLocal16;
    sub_00000001457F0280(&pLocal16);
    void* pLocal17 = sub_00000001457F15E0(&pLocal1);
    nLocal6 = ((Interface_1457E89E0_1*)pLocal17)->vf4(-1, 1, sub_00000001457F1A40(&pLocal16), &nLocal15);
    if (nLocal6 < 0 || sub_00000001457F12D0(&pLocal16))
    {
        Object_1457E89E0_6 tLocal18;
        sub_000000014038C1A0(&pArg1->n30, (Object_14038C1A0*)Append(sub_000000014037A820((void*)"Failed to get WMI Next result for: '", sub_00000001457E2E20(&tLocal18, pArg3)), (void*)"'\r\n"));
        FreeBuffer(*(Buffer*)(&tLocal18));
        sub_00000001457F0CB0((short*)pArg2, &tLocal8);
        sub_00000001457F0E20(&pLocal16);
        sub_00000001457F1050(&tLocal8);
        sub_00000001451FC1A0(&pLocal2);
        sub_00000001457F0E00(&pLocal1);
        return pArg2;
    }
    void* pLocal19 = sub_00000001457F1660(&pLocal16);
    nLocal6 = ((Interface_1457E89E0_2*)pLocal19)->vf4(sub_00000001433B29D0(pArg3), 0, &tLocal8, 0, 0);
    if (nLocal6 < 0)
    {
        Object_1457E89E0_7 tLocal20;
        sub_000000014038C1A0(&pArg1->n30, (Object_14038C1A0*)Append(sub_000000014037A820((void*)"Failed to get WMI result value for: '", sub_00000001457E2E20(&tLocal20, pArg3)), (void*)"'\r\n"));
        FreeBuffer(*(Buffer*)(&tLocal20));
    }
    sub_00000001457F0CB0((short*)pArg2, &tLocal8);
    sub_00000001457F0E20(&pLocal16);
    sub_00000001457F1050(&tLocal8);
    sub_00000001451FC1A0(&pLocal2);
    sub_00000001457F0E00(&pLocal1);
    return pArg2;
}
