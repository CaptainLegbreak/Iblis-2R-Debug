// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_140F810B0;
struct Object_140F82270;
struct Object_143FD90B0;
struct Object_143FD90B0_1;
struct Object_143FD90B0_2;
struct Object_143FD90B0_3;
struct Object_143FD90B0_4;
struct Object_143FD90B0_5;
struct Object_143FD90B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x110];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
};
struct Object_143FD90B0_1
{
    long long _unk0x00[3];
};
struct Object_143FD90B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x127];
};
struct Object_143FD90B0_3
{
};
struct Object_143FD90B0_4
{
    long long _unk0x00[17];
};
struct Object_143FD90B0_5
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

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F810B0(Object_140F810B0*, void*, unsigned char, void*, void*, void*, int);   // 0x0000000140F810B0
void sub_0000000140F82270(Object_140F82270*);   // 0x0000000140F82270
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void sub_0000000143C64990();   // 0x0000000143C64990
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800
void* sub_0000000143C67820(void*);   // 0x0000000143C67820
void sub_0000000143FDA9D0(void*, void*);   // 0x0000000143FDA9D0

struct Both_143FD90B0 : Object_143FD90B0_1, Object_143FD90B0_2 {};
// 0x0000000143FD90B0
void sub_0000000143FD90B0()
{
    void* pLocal1 = 0;
    if (sub_0000000143C64AB0(&pLocal1))
    {
        sub_0000000143C64990();
        Object_143FD90B0* pLocal2 = (Object_143FD90B0*)sub_0000000140F53D60();
        int nLocal3 = pLocal2->n121;
        void* pLocal4 = c_str(sub_0000000143C67820(pLocal1));
        void* pLocal5 = c_str(sub_0000000143C67800(pLocal1));
        void* pLocal6 = c_str(sub_0000000143C677E0(pLocal1));
        unsigned char nLocal7 = pLocal2->n120;
        void* pLocal8 = pLocal2->p08;
        Both_143FD90B0 tLocal9;
        sub_0000000140F810B0((Object_140F810B0*)(&(Object_143FD90B0_1&)tLocal9), pLocal8, nLocal7, pLocal6, pLocal5, pLocal4, nLocal3);
        Object_143FD90B0_3 tLocal11 = {};
        sub_0000000143FDA9D0(&((Object_143FD90B0_2&)tLocal9).n00, &tLocal11);
        sub_0000000143C5C7F0(&(Object_143FD90B0_1&)tLocal9);
        char aLocal12[144];
        Object_143FD90B0_5 tLocal13;
        *(Object_143FD90B0_4*)(&tLocal13.n10) = *(Object_143FD90B0_4*)sub_000000014035B680_Arg(aLocal12, (void*)"ClosePanel", (void*)10);
        char aLocal14[144];
        *(Object_143FD90B0_4*)(&tLocal13.n98) = *(Object_143FD90B0_4*)sub_000000014035B680_Arg(aLocal14, (void*)"PanelManager", (void*)12);
        *(Object_143FD90B0_4*)(&tLocal13.n120) = *(Object_143FD90B0_4*)(&tLocal13.n10);
        *(Object_143FD90B0_4*)(&tLocal13.n1B0) = *(Object_143FD90B0_4*)(&tLocal13.n98);
        char aLocal16[288];
        void* pLocal15 = sub_0000000140355A80((Object_140355A80*)aLocal16, (Object_140355A80_3*)(&tLocal13.n1B0), (Object_140355A80_4*)(&tLocal13.n120));
        UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"OptionModal"));
        sub_0000000140356B90((Object_140356B90*)aLocal16);
        void* pLocal17 = &tLocal13;
        sub_000000014158FD60(StrGetStringByKey(from_c_str((Object_140384160*)pLocal17, (void*)"JoiningGame")));
        sub_0000000140F82270((Object_140F82270*)(&(Object_143FD90B0_1&)tLocal9));
    }
}
