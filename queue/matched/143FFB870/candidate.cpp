// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_1415DAAE0;
struct Object_1416171B0;
struct Object_143FFB870;
struct Object_143FFB870_1;
struct Object_143FFB870_2;
struct Object_143FFB870_3;
struct Object_143FFB870_4;
struct Object_143FFB870_5;
struct Object_143FFB870
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    unsigned long long n2A8;            // 0x2A8
};
struct Object_143FFB870_1
{
    long long _unk0x00[17];
};
struct Object_143FFB870_2
{
    void* _unk0x00[18];
};
struct Object_143FFB870_3
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_143FFB870_4
{
    void* _unk0x00[18];
};
struct Object_143FFB870_5
{
    long long _unk0x00[36];
};
struct Interface_143FFB870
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
    virtual void vf13(float, int);
};

extern unsigned char g_000000014B84D380;   // 0x000000014B84D380
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0
bool sub_0000000143E31080(void*, unsigned char);   // 0x0000000143E31080
void sub_0000000143E310C0();   // 0x0000000143E310C0
void sub_0000000143FFB820(void*);   // 0x0000000143FFB820
void* sub_0000000143FFD0D0(void*, void*);   // 0x0000000143FFD0D0

// 0x0000000143FFB870
void sub_0000000143FFB870(Object_143FFB870* pArg1)
{
    sub_0000000143E31080((void*)pArg1->n2A8, 1);
    ++pArg1->n2A8;
    if ((void*)pArg1->n2A8 == pArg1->p2A0)
    {
        sub_0000000143E310C0();
        g_000000014B84D380 = 0;
        Object_143FFB870_3 tLocal2;
        Object_143FFB870_2 tLocal1;
        *(Object_143FFB870_1*)(&tLocal2.n10) = *(Object_143FFB870_1*)sub_000000014035B680_Arg(&tLocal1, (void*)"ClosePanel", (void*)10);
        Object_143FFB870_4 tLocal3;
        *(Object_143FFB870_1*)(&tLocal2.n98) = *(Object_143FFB870_1*)sub_000000014035B680_Arg(&tLocal3, (void*)"PanelManager", (void*)12);
        *(Object_143FFB870_1*)(&tLocal2.n120) = *(Object_143FFB870_1*)(&tLocal2.n10);
        *(Object_143FFB870_1*)(&tLocal2.n1B0) = *(Object_143FFB870_1*)(&tLocal2.n98);
        Object_143FFB870_5 tLocal5;
        void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), (Object_140355A80_3*)(&tLocal2.n1B0), (Object_140355A80_4*)(&tLocal2.n120));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"EULAModal"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        void* pLocal6 = &tLocal2;
        sub_000000014158FD60(StrGetStringByKey(from_c_str((Object_140384160*)pLocal6, (void*)"strBNPleaseWait")));
        return;
    }
    void* pLocal7 = sub_0000000140FAE990(pArg1, (void*)"ScrollController");
    if (pLocal7)
    {
        sub_00000001416172B0((Object_1416171B0*)pLocal7, 0.0f, 1);
    }
    void* pLocal8 = sub_0000000143FFD0D0(pArg1, (void*)"ScrollView");
    if (pLocal8)
    {
        ((Interface_143FFB870*)pLocal8)->vf13(0.0f, 0);
    }
    void* pLocal9 = sub_00000001406A2C30(pArg1, (void*)"Accept");
    if (pLocal9)
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pLocal9);
    }
    sub_0000000143FFB820(pArg1);
}
