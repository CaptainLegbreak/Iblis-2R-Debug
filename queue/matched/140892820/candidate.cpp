// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140892820;
struct Object_140892820_1;
struct Object_140892820_2;
struct Object_140892820_3;
struct Object_140892820_4;
struct Object_140892820_5;
struct Object_140892820_4;
struct Object_140892820_7;
struct Object_140892820_4;
struct Object_140892820_9;
struct Object_140892820_10;
struct alignas(8) Object_140892820
{
    void* _unk0x00[18];
};
struct Object_140892820_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct alignas(8) Object_140892820_2
{
    void* _unk0x00[18];
};
struct Object_140892820_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct alignas(8) Object_140892820_4
{
    void* _unk0x00[17];
};
struct alignas(8) Object_140892820_5
{
    void* _unk0x00[18];
};
struct alignas(8) Object_140892820_7
{
    long long _unk0x00[18];
};
struct alignas(8) Object_140892820_9
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[16];
};
struct Object_140892820_10
{
    void* _unk0x00[36];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014088D0B0(void*, void*);   // 0x000000014088D0B0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x0000000140892820
void sub_0000000140892820(void* pArg1, Object_140892820_1* pArg2)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140336790())
    {
        void* pLocal2 = pArg2;
        Object_140892820 tLocal3;
        if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_140892820_3* pLocal4 = (Object_140892820_3*)sub_0000000140699530(pArg2);
            if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
            {
                void* pLocal5 = &pArg2->n88;
                Object_140892820_2 tLocal6;
                if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal6, (void*)"ControllerActionBegin", (void*)21)) && pLocal4->n10 == 2)
                {
                    Object_140892820_4 tLocal8;
                    Object_140892820_5 tLocal7;
                    tLocal8 = *(Object_140892820_4*)sub_000000014035B680_Arg(&tLocal7, (void*)"ImbueItemPanelMessage", (void*)21);
                    Object_140892820_4 tLocal10;
                    Object_140892820_7 tLocal9;
                    tLocal10 = *(Object_140892820_4*)sub_000000014035B680_Arg(&tLocal9, (void*)"Confirm", (void*)7);
                    Object_140892820_9 tLocal11;
                    *(Object_140892820_4*)(&tLocal11) = tLocal10;
                    *(Object_140892820_4*)(&tLocal11.n90) = tLocal8;
                    Object_140892820_10 tLocal12;
                    sub_0000000140355A80((Object_140355A80*)(&tLocal12), (Object_140355A80_3*)(&tLocal11.n90), (Object_140355A80_4*)(&tLocal11));
                    UISystem::Broadcast(&tLocal12);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal12));
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_000000014088D0B0(pArg1, pArg2);
}
