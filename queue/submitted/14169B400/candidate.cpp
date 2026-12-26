// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384160;
struct Object_1406999D0;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_14169C220;
struct Object_14169C2A0;
struct Object_14169C2E0;
struct Object_14169C320;
struct Object_14169B400;
struct Object_14169B400_1;
struct Object_14169B400_2;
struct Object_14169B400_3;
struct Object_14169B400_4;
struct Object_14169B400_5;
struct Object_14169B400_6;
struct Object_14169B400
{
    char _unk0x00[0x2A1];
    unsigned char n2A1;                 // 0x2A1
    char _unk0x2A2[0x126];
    void* p3C8;                         // 0x3C8
    char _unk0x3D0[0x1];
    unsigned char n3D1;                 // 0x3D1
    char _unk0x3D2[0x6];
    void* p3D8;                         // 0x3D8
    void* p3E0;                         // 0x3E0
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
    char _unk0x3F8[0x8];
    void* p400;                         // 0x400
    unsigned char n408;                 // 0x408
    unsigned char n409;                 // 0x409
};
struct Object_14169B400_1
{
    void* _unk0x00[5];
};
struct Object_14169B400_2
{
    void* _unk0x00[2];
};
struct Object_14169B400_3
{
    void* _unk0x00[5];
};
struct Object_14169B400_4
{
    void* _unk0x00[5];
};
struct Object_14169B400_5
{
    void* _unk0x00[2];
};
struct Object_14169B400_6
{
    void* _unk0x00[2];
};

struct Temp_140335510
{
    Temp_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Maker_14169F850
{
    Temp_140335510 Make();   // 0x000000014169F850
    // iblis: differs a constructor
};
Temp_140335510 Made_140339790(void*);   // 0x0000000140339790
// iblis: differs a constructor
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145FBDF7C[];   // 0x0000000145FBDF7C
extern char g_0000000145FBDF7D[];   // 0x0000000145FBDF7D
extern char g_0000000145FBDF7E[];   // 0x0000000145FBDF7E
extern char g_0000000145FBDF7F[];   // 0x0000000145FBDF7F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_000000014169C220(Object_14169C220*);   // 0x000000014169C220
void sub_000000014169C2A0(Object_14169C2A0*);   // 0x000000014169C2A0
void sub_000000014169C2E0(Object_14169C2E0*);   // 0x000000014169C2E0
void sub_000000014169C320(Object_14169C320*);   // 0x000000014169C320
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x000000014169B400
void sub_000000014169B400(Object_14169B400* pArg1)
{
    if (pArg1->n2A1)
    {
        if (pArg1->n3D1 != sub_000000014169C220((Object_14169C220*)pArg1))
        {
            pArg1->n3D1 = (unsigned char)sub_000000014169C220((Object_14169C220*)pArg1);
            if (pArg1->n3D1)
            {
                sub_000000014169C2A0((Object_14169C2A0*)pArg1);
            }
            else
            {
                if (!pArg1->n3D1)
                {
                    sub_000000014169C2E0((Object_14169C2E0*)pArg1);
                }
            }
        }
        if (sub_000000014169C220((Object_14169C220*)pArg1))
        {
            void* pLocal1 = (void*)TIME_GetNanoseconds();
            void* pLocal2 = sub_000000014037A6E0(pLocal1, pArg1->p3D8);
            if (sub_0000000140388CF0((long long)pLocal2, (long long)pArg1->p3E0))
            {
                sub_000000014169C320((Object_14169C320*)pArg1);
            }
            else
            {
                if (pArg1->p3C8)
                {
                    void* pLocal3 = sub_000000014068DA70(pArg1->p3E0, pLocal2);
                    Object_14169B400_1 tLocal4;
                    sub_000000014376F6D0(&tLocal4, (int)sub_000000014073C1A0((long long)pLocal3) + 1);
                    void* pLocal5 = pArg1->p3C8;
                    Object_14169B400_2 tLocal6;
                    ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal6);
                    sub_00000001406999D0((Object_1406999D0*)pLocal5, &tLocal6);
                    FreeBuffer(*(Buffer*)(&tLocal4));
                }
            }
        }
    }
    Object_14169B400_3 tLocal7;
    unsigned char nLocal8;
    sub_0000000140335390(&tLocal7, (void*)&(const Temp_140335510&)(pArg1->p3E8 ? ((Maker_14169F850*)pArg1->p3E8)->Make() : Temp_140335510(g_0000000145FBDF7C, Allocator_143E5C680(&nLocal8))));
    unsigned char nLocal10;
    Object_14169B400_4 tLocal9;
    D2Value1414FAA90Strc(&tLocal9, (void*)&(const Temp_140335510&)(pArg1->p3F0 ? Made_140339790(sub_00000001408F4AF0(pArg1->p3F0)) : Temp_140335510(g_0000000145FBDF7D, Allocator_143E5C680(&nLocal10))));
    if (!sub_00000001403975D0(&tLocal7))
    {
        if (pArg1->n408 && pArg1->p400)
        {
            pArg1->n408 = 0;
            void* pLocal11 = pArg1->p400;
            Object_14169B400_5 tLocal12;
            from_c_str((Object_140384160*)(&tLocal12), g_0000000145FBDF7E);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal12);
        }
    }
    if (!sub_00000001403975D0(&tLocal9) && pArg1->n409 && pArg1->p400)
    {
        pArg1->n409 = 0;
        void* pLocal13 = pArg1->p400;
        Object_14169B400_6 tLocal14;
        from_c_str((Object_140384160*)(&tLocal14), g_0000000145FBDF7F);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal14);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal7));
}
