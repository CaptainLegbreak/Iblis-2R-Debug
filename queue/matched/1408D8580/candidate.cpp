// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1408AF210;
struct Object_1408D8580;
struct Object_1408D8580_1;
struct Object_1408D8580_2;
struct Object_1408D8580_3;
struct Object_1408D8580_4;
struct Object_1408D8580_5;
struct Object_1408D8580_6;
struct Object_1408D8580_7;
struct Object_1408D8580_8;
struct Object_1408D8580_9;
struct Object_1408D8580
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1408D8580_1
{
    long long _unk0x00[4];
};
struct Object_1408D8580_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1408D8580_3
{
    long long _unk0x00[17];
};
struct Object_1408D8580_4
{
    long long _unk0x00[18];
};
struct Object_1408D8580_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[16];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[17];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[17];
    unsigned char n1C0;                 // 0x1C0
    unsigned char _unk0x1C1;
    unsigned short _unk0x1C2;
    int _unk0x1C4;
    void* _unk0x1C8[17];
};
struct Object_1408D8580_6
{
    long long _unk0x00[18];
};
struct Object_1408D8580_7
{
    long long _unk0x00[36];
};
struct Object_1408D8580_8
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_1408D8580_9
{
    unsigned char n00;                  // 0x00
};

extern void* g_0000000149E90418;   // 0x0000000149E90418
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_0000000140790B80(void*);   // 0x0000000140790B80
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void sub_00000001408D2BD0(void*, unsigned char);   // 0x00000001408D2BD0
void* sub_00000001408D7570(void*);   // 0x00000001408D7570
void* GetCharacterIndexByName(void*, void*);   // 0x0000000140F54600
bool sub_0000000140F8E2D0(void*, void*);   // 0x0000000140F8E2D0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x00000001408D8580
void sub_00000001408D8580(Object_1408D8580* pArg1)
{
    Object_1408D8580_5 tLocal4;
    if (pArg1->n08)
    {
        Object_1408D8580_1 tLocal1;
        GetCharacterIndexByName(&tLocal1, pArg1->p00);
        if (sub_0000000140790B80(&tLocal1))
        {
            void* pLocal2 = sub_00000001407A4320(g_0000000149E90418, (void*)"CharacterList");
            sub_00000001416007D0((Object_1408AF210*)pLocal2, ((Object_1408D8580_2*)sub_00000001408D7570(&tLocal1))->n08, 0, 1);
            Object_1408D8580_4 tLocal3;
            *(Object_1408D8580_3*)(&tLocal4.nA0) = *(Object_1408D8580_3*)sub_000000014035B680_Arg(&tLocal3, (void*)"CharacterSelect", (void*)15);
            Object_1408D8580_6 tLocal5;
            *(Object_1408D8580_3*)(&tLocal4.n18) = *(Object_1408D8580_3*)sub_000000014035B680_Arg(&tLocal5, (void*)"DeleteCharacter", (void*)15);
            *(Object_1408D8580_3*)(&tLocal4.n130) = *(Object_1408D8580_3*)(&tLocal4.n18);
            *(Object_1408D8580_3*)(&tLocal4.n1C0) = *(Object_1408D8580_3*)(&tLocal4.nA0);
            Object_1408D8580_7 tLocal6;
            sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal4.n1C0), (Object_140355A80_4*)(&tLocal4.n130));
            UISystem::Broadcast(&tLocal6);
            sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        }
        sub_0000000140787B80(&tLocal1);
    }
    else
    {
        void* pLocal7 = &((Object_1408D8580_8*)GetGlobalInitParams())->nD2;
        void* pLocal8 = pArg1->p00;
        sub_0000000140F8E2D0(pLocal8, pLocal7);
    }
    void* pLocal9 = SaveSystem::Get();
    void* pLocal10 = pArg1->p00;
    sub_00000001419D0A00(pLocal9, &tLocal4, 0, pLocal10);
    Object_1408D8580_9 tLocal11 = {};
    sub_00000001408D2BD0(&tLocal4, tLocal11.n00);
    sub_000000014041C7D0(&tLocal4);
}
