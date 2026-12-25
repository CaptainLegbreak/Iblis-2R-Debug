// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_14038FF10;
struct Object_140513110;
struct Object_140642730;
struct Object_143F34990;
struct Object_143F34990
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140642730(Object_140642730*);   // 0x0000000140642730
void* sub_0000000140642760();   // 0x0000000140642760
void* sub_000000014158F760(void*);   // 0x000000014158F760
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_0000000143F35820(void*, unsigned char);   // 0x0000000143F35820
void sub_0000000143F35890(void*, int);   // 0x0000000143F35890

// 0x0000000143F34990
void sub_0000000143F34990(D2RLoadingStrc* pArg1)
{
    OnOpened(pArg1);
    sub_0000000140642730((Object_140642730*)sub_00000001403A8980(sub_0000000140642760()));
    sub_0000000140488FD0(sub_0000000140367E00());
    Object_143F34990* pLocal1 = (Object_143F34990*)sub_00000001415B16D0(pArg1, (void*)"Background");
    if (pLocal1)
    {
        Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
        bool bLocal3 = pLocal2 && sub_000000014038FF10(pLocal2);
        pLocal1->Slot9(!bLocal3 ? true : false);
        pLocal1->Slot10(!bLocal3 ? true : false);
    }
    sub_0000000143F35820(pArg1, 0);
    if (sub_0000000140336790())
        sub_0000000140536DD0(0);
    if (!pArg1->n168)
    {
        sub_00000001404D6190(0, 1);
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        pArg1->n168 = 1;
    }
    sub_0000000143F35890(pArg1, 0);
}
