// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14040CB30;
struct Object_140699A10;
struct Object_14069E350;
struct Object_1406A3D60;
struct Object_1406A3DF0;
struct Object_1406A3E60;
struct Object_1406A3E60_1;
struct Object_140FBE020;
struct Object_1415B16D0;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_140FBC4E0;
struct Object_140FBC4E0_1;
struct Object_140FBC4E0_2;
struct Object_140FBC4E0_3;
struct Object_140FBC4E0_2;
struct Object_140FBC4E0_5;
struct Object_140FBC4E0_6;
struct Object_140FBC4E0_7;
struct Object_140FBC4E0_8;
struct Object_140FBC4E0_8;
struct Object_140FBC4E0_10;
struct Object_140FBC4E0
{
    char _unk0x00[0x124];
    E8 n124;                            // 0x124
};
struct Object_140FBC4E0_1
{
    char _unk0x00[0x388];
    int n388;                           // 0x388
    char _unk0x38C[0x8];
    unsigned char n394;                 // 0x394
    char _unk0x395[0x1F];
    unsigned char n3B4;                 // 0x3B4
    char _unk0x3B5[0x2B];
    long long a3E0[1];
};
struct Object_140FBC4E0_2
{
    void* _unk0x00[2];
};
struct Object_140FBC4E0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140FBC4E0_5
{
    Object_140FBC4E0_5() = default;
    Object_140FBC4E0_5(int, int, int);
    long long _unk0x00[17];
};
struct Object_140FBC4E0_6
{
    long long _unk0x00[36];
};
struct Object_140FBC4E0_7
{
    long long _unk0x00[3];
};
struct Object_140FBC4E0_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_140FBC4E0_10
{
    long long _unk0x00[5];
};
struct Interface_140FBC4E0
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

extern char g_000000014A89FC80[];   // 0x000000014A89FC80
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355A80(Object_140355A80*, Object_140FBC4E0_5, Object_140FBC4E0_5);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140FBC4E0_5 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3D60(Object_1406A3D60*);   // 0x00000001406A3D60
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void sub_00000001406A3E60(Object_1406A3E60*, Object_1406A3E60_1*);   // 0x00000001406A3E60
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F53D60();   // 0x0000000140F53D60
unsigned short sub_0000000140FBE020(Object_140FBE020*);   // 0x0000000140FBE020
void* sub_0000000140FC0670(void*, int);   // 0x0000000140FC0670
void* sub_0000000140FC2300(void*, void*);   // 0x0000000140FC2300
void* sub_0000000140FC34A0(void*);   // 0x0000000140FC34A0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000140FBC4E0
void sub_0000000140FBC4E0(Object_140FBC4E0_1* pArg1)
{
    Object_140FBC4E0* pLocal1 = (Object_140FBC4E0*)sub_0000000140F53D60();
    bool nLocal2 = pLocal1 && pLocal1->n124 == (E8)1;
    int nLocal3 = 0;
    for (; nLocal3 < 9; ++nLocal3)
    {
        void* pLocal4 = (void*)pArg1->a3E0[nLocal3];
        if (pLocal4)
        {
            sub_00000001415FBDC0((Object_1415FD020*)pLocal4, 0);
            if (!nLocal2 || nLocal3 != 5)
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal4);
                *(Object_140FBC4E0_2*)(&((Object_140FBC4E0_3*)sub_00000001406A3D60((Object_1406A3D60*)pLocal4))->n08) = *(Object_140FBC4E0_2*)(&pArg1->n3B4);
            }
            else
            {
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal4);
                Object_140FBC4E0_2 tLocal5;
                tLocal5 = *(Object_140FBC4E0_2*)(&pArg1->n394);
                sub_00000001406A3E60((Object_1406A3E60*)pLocal4, (Object_1406A3E60_1*)(&tLocal5));
                *(Object_140FBC4E0_2*)(&((Object_140FBC4E0_3*)sub_00000001406A3D60((Object_1406A3D60*)pLocal4))->n08) = *(Object_140FBC4E0_2*)(&pArg1->n394);
            }
            void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pLocal4, (void*)"Container");
            if (pLocal6)
            {
                ((Interface_140FBC4E0*)pLocal6)->vf9(nLocal3 == pArg1->n388 ? true : false);
                ((Interface_140FBC4E0*)pLocal6)->vf10(nLocal3 == pArg1->n388 ? true : false);
                int nLocal7 = 0;
                for (; (void*)(long long)nLocal7 < sub_000000014069E350((Object_14069E350*)pLocal6); ++nLocal7)
                {
                    void* pLocal8 = sub_0000000140FC0670(pLocal6, nLocal7);
                    if (pLocal8)
                    {
                        Object_140FBC4E0_6 tLocal9;
                        sub_0000000140355A80((Object_140355A80*)(&tLocal9), sub_000000014035B680_Arg((void*)"GameFinder", (void*)10), sub_000000014035B680_Arg((void*)"SelectQuest", (void*)11));
                        sub_000000014040CB30((Object_14040CB30*)(&tLocal9), &nLocal7);
                        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal8, sub_00000001406A3090(&tLocal9));
                        sub_00000001415FBDC0((Object_1415FD020*)pLocal8, 0);
                        void* pLocal10 = (Object_140FBC4E0_7*)g_000000014A89FC80 + nLocal3;
                        Object_140FBC4E0_8 tLocal11;
                        tLocal11 = *(Object_140FBC4E0_8*)sub_0000000140FC2300(pLocal10, (void*)(long long)nLocal7);
                        unsigned short nLocal12 = sub_0000000140FBE020((Object_140FBE020*)(&tLocal11));
                        if (nLocal12 != 0xE8D && sub_00000001403975D0(sub_0000000140FC34A0(pLocal8)))
                        {
                            unsigned char nLocal14;
                            void* pLocal13 = Allocator_143E5C680(&nLocal14);
                            void* pLocal15 = sub_0000000140F44550(nLocal12);
                            Object_140FBC4E0_10 tLocal16;
                            String_143E5C680(&tLocal16, pLocal15, (unsigned long long)pLocal13);
                            sub_0000000140699A10((Object_140699A10*)pLocal8, &tLocal16);
                            FreeBuffer(*(Buffer*)(&tLocal16));
                        }
                        if (nLocal2 && tLocal11.n04 == 55)
                        {
                            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal8);
                        }
                        else
                        {
                            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal8);
                        }
                        sub_0000000140356B90((Object_140356B90*)(&tLocal9));
                    }
                }
            }
        }
    }
}
