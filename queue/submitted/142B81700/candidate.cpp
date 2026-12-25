// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B81700;
struct Object_142B81700_1;
struct Object_142B81700_2;
struct Object_142B81700_3;
struct Object_142B81700_4;
struct Object_142B93780;
struct Object_142B93F90;
struct Renderer;
struct Object_142B81700_4
{
    void* _unk0x00[4];
};
struct Object_142B81700_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, void*, void*);
};
struct Object_142B81700_2
{
    void* _unk0x00[2];
};
struct Object_142B81700_1
{
    void* _unk0x00[2];
};
struct Object_142B81700
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};
struct Object_142B93780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x171F];
    unsigned char n1720;                    // 0x1720
    char _unk0x1721[0x171F];
    void* p2E40;                            // 0x2E40
    char _unk0x2E48[0x609C];
    int n8EE4;                              // 0x8EE4
    float f8EE8;                            // 0x8EE8
    char _unk0x8EEC[0x8844];
    int n11730;                             // 0x11730
    int n11734;                             // 0x11734
    char _unk0x11738[0x8];
    unsigned int n11740;                    // 0x11740
    unsigned int n11744;                    // 0x11744
    char _unk0x11748[0xE448];
    unsigned char n1FB90;                   // 0x1FB90
    char _unk0x1FB91[0x587F];
    unsigned char n25410;                   // 0x25410
    char _unk0x25411[0xA17];
    unsigned char n25E28;                   // 0x25E28
    char _unk0x25E29[0x497];
    unsigned char n262C0;                   // 0x262C0
    char _unk0x262C1[0x11D47];
    unsigned char n38008;                   // 0x38008
    char _unk0x38009[0x100037];
    unsigned char n138040;                  // 0x138040
};
struct Renderer
{
    void Flush();   // 0x0000000142B87080
};

extern unsigned char g_00000001479BCF6E;   // 0x00000001479BCF6E
extern char g_000000014AFC6518[];   // 0x000000014AFC6518
float sub_0000000140411050(float);   // 0x0000000140411050
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void sub_0000000142B81EE0(void*, int);   // 0x0000000142B81EE0
void sub_0000000142B847E0(void*);   // 0x0000000142B847E0
void sub_0000000142B91210(void*);   // 0x0000000142B91210
void sub_0000000142B92E80(void*);   // 0x0000000142B92E80
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B93380(void*);   // 0x0000000142B93380
void sub_0000000142B93780(Object_142B93780*);   // 0x0000000142B93780
void sub_0000000142B93880(void*);   // 0x0000000142B93880
void sub_0000000142B93F90(Object_142B93F90*);   // 0x0000000142B93F90
void sub_0000000142B940F0(void*);   // 0x0000000142B940F0
void sub_0000000142B94170(void*);   // 0x0000000142B94170
void sub_0000000142C2A140(void*, void*);   // 0x0000000142C2A140
void* sub_0000000142C79910(void*, void*, unsigned char);   // 0x0000000142C79910
void* sub_0000000142C7E4A0(void*, int, int);   // 0x0000000142C7E4A0
void* sub_0000000142C8ADB0(void*, void*);   // 0x0000000142C8ADB0
void* sub_0000000142C8ADF0(void*, void*);   // 0x0000000142C8ADF0
bool sub_0000000142CC4770(void*);   // 0x0000000142CC4770
void sub_0000000142CC6340(void*, void*);   // 0x0000000142CC6340
void* sub_0000000142CE4490(void*);   // 0x0000000142CE4490
void* sub_0000000142CEF440(void*);   // 0x0000000142CEF440
void sub_0000000142D56BD0(void*, int, int);   // 0x0000000142D56BD0
void sub_0000000142D73770(void*);   // 0x0000000142D73770
void sub_0000000143121AA0(void*, void*);   // 0x0000000143121AA0
void sub_000000014312CD30(void*, void*);   // 0x000000014312CD30
void* sub_00000001431EB690();   // 0x00000001431EB690
void* sub_00000001431EB710();   // 0x00000001431EB710

// 0x0000000142B81700
void sub_0000000142B81700(Object_142B93780* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    float fLocal1 = pArg1->f8EE8;
    if (sub_0000000142CC4770(g_000000014AFC6518))
        fLocal1 = 1.0f;
    int nLocal2 = (int)(long long)sub_0000000140411050((float)nArg2 * fLocal1);
    int nLocal3 = (int)(long long)sub_0000000140411050((float)nArg3 * fLocal1);
    if (pArg1->n11730 == nLocal2 && pArg1->n11734 == nLocal3)
        return;
    pArg1->n11740 = nArg2;
    pArg1->n11744 = nArg3;
    pArg1->n11730 = nLocal2;
    pArg1->n11734 = nLocal3;
    sub_0000000142B81EE0(pArg1, pArg1->n8EE4);
    if (pArg1->n11730 != 0 && pArg1->n11734 != 0)
    {
        void* pLocal4 = &pArg1->n262C0;
        Object_142B81700** pLocal5 = (Object_142B81700**)sub_0000000142CE4490(pLocal4);
        for (Object_142B81700** pLocal6 = (Object_142B81700**)sub_0000000142CEF440(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_142B81700* pLocal7 = *pLocal5;
            pLocal7->Slot3(pArg1->p2E40);
        }
        sub_0000000142B93780(pArg1);
        sub_00000001431EB690();
        sub_0000000142B93F90((Object_142B93F90*)pArg1);
        sub_0000000142B92E80(pArg1);
        void* pLocal8 = &pArg1->n1FB90;
        Object_142B81700_1 tLocal9;
        Object_142B81700_1* pLocal10 = &tLocal9;
        sub_0000000142CC6340(pLocal8, sub_0000000142C8ADB0(pLocal10, nullptr));
        sub_0000000142B94170(pArg1);
        ((Renderer*)pArg1)->Flush();
        sub_0000000142B940F0(pArg1);
        void* pLocal11 = &pArg1->n1FB90;
        Object_142B81700_2 tLocal12;
        Object_142B81700_2* pLocal13 = &tLocal12;
        sub_0000000142CC6340(pLocal11, sub_0000000142C8ADF0(pLocal13, &pArg1->n38008));
        sub_0000000142B91210(pArg1);
        sub_0000000142B93380(pArg1);
        sub_0000000142B93880(pArg1);
        void* pLocal14 = &pArg1->n262C0;
        Object_142B81700_3** pLocal15 = (Object_142B81700_3**)sub_0000000142CE4490(pLocal14);
        for (Object_142B81700_3** pLocal16 = (Object_142B81700_3**)sub_0000000142CEF440(pLocal14); pLocal15 != pLocal16; ++pLocal15)
        {
            Object_142B81700_3* pLocal17 = *pLocal15;
            pLocal17->Slot4(pArg1->p2E40, &pArg1->n00, &pArg1->n1720);
        }
        void* pLocal18 = &pArg1->n25410;
        sub_0000000143121AA0(pLocal18, pArg1->p2E40);
        void* pLocal19 = &pArg1->n25E28;
        sub_000000014312CD30(pLocal19, pArg1->p2E40);
        void* pLocal20 = sub_00000001416F73F0(GetInstance());
        unsigned char nLocal21 = g_00000001479BCF6E;
        Object_142B81700_4 tLocal22;
        void* pLocal23 = sub_0000000142C79910(pLocal20, &tLocal22, nLocal21);
        void* pLocal24;
        void* pLocal25 = *(void**)sub_0000000142C7E4A0(&pLocal24, pArg1->n11740, pArg1->n11744);
        sub_0000000142C2A140(pLocal23, pLocal25);
        sub_0000000142D56BD0(pArg1->p2E40, pArg1->n11730, pArg1->n11734);
        sub_0000000142D73770(&pArg1->n138040);
        sub_0000000142B847E0(pArg1);
        sub_00000001431EB710();
    }
}
