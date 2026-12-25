// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct Object_14069E5A0;
struct Object_140744860;
struct Object_140744860_1;
struct Object_143FD8520;
struct Object_143FD85A0;
struct Object_143FD85A0_1;
struct Object_143FD85A0_2;
struct Object_143FD85A0_3;
struct Object_143FD85A0_4;
struct Object_143FD85A0_5;
struct Object_143FD85A0_6;
struct Object_143FD85A0_7;
struct Object_143FD85A0
{
    unsigned short _unk0x00;
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
};
struct Object_143FD85A0_1
{
    void* _unk0x00[3];
};
struct Object_143FD85A0_2
{
    char _unk0x00[0x95];
    unsigned char n95;                  // 0x95
};
struct Object_143FD85A0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143FD85A0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
    char _unk0x125[0x3];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                 // 0x140
};
struct Object_143FD85A0_5
{
    long long _unk0x00[2];
};
struct Object_143FD85A0_6
{
    char _unk0x00[0x334];
    float f334;                         // 0x334
    unsigned char n338;                 // 0x338
};
struct Object_143FD85A0_7
{
    long long _unk0x00[5];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140744860(Object_140744860*, Object_140744860_1*);   // 0x0000000140744860
void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_0000000140790B80(void*);   // 0x0000000140790B80
void sub_0000000140F53BB0(int);   // 0x0000000140F53BB0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
bool sub_0000000140F54410();   // 0x0000000140F54410
void* GetCharacterIndexByName(void*, void*);   // 0x0000000140F54600
void* sub_0000000140F6C500(void*);   // 0x0000000140F6C500
void* sub_0000000140F7D110(void*, void*);   // 0x0000000140F7D110
void sub_0000000140FA28E0(void*, int, void*, float);   // 0x0000000140FA28E0
void sub_0000000143C536D0(void*, void*, int, unsigned char, unsigned short, unsigned char, unsigned char, void*);   // 0x0000000143C536D0
float sub_0000000143FD8520(Object_143FD8520*, int);   // 0x0000000143FD8520

// 0x0000000143FD85A0
void sub_0000000143FD85A0(Object_143FD85A0_6* pArg1)
{
    if (sub_0000000140F54410())
    {
        Object_143FD85A0 tLocal1;
        tLocal1.p18 = sub_0000000140F7D110(pArg1, (void*)"MainCharacterCapture");
        if (tLocal1.p18)
        {
            Object_143FD85A0_1 tLocal2;
            GetCharacterIndexByName(&tLocal2, &((Object_143FD85A0_2*)GetGlobalInitParams())->n95);
            if (sub_0000000140790B80(&tLocal2))
            {
                sub_0000000140F53BB0(((Object_143FD85A0_3*)sub_0000000140F6C500(&tLocal2))->n08);
            }
            Object_143FD85A0_4* pLocal3 = (Object_143FD85A0_4*)sub_0000000140F53D60();
            if (pLocal3)
            {
                tLocal1.n04 = pLocal3->n120;
                sub_0000000140FA28E0(tLocal1.p18, tLocal1.n04, &pLocal3->n140, sub_0000000143FD8520((Object_143FD8520*)pArg1, tLocal1.n04));
                tLocal1.p08 = sub_0000000140366710(pArg1, (void*)"MainFigurine");
                if (tLocal1.p08)
                {
                    tLocal1.f50 = 1.0f;
                    tLocal1.f54 = 1.0f;
                    tLocal1.f58 = 1.0f;
                    tLocal1.f5C = 0.0f;
                    *(Object_143FD85A0_5*)(&tLocal1.n30) = *(Object_143FD85A0_5*)(&tLocal1.f50);
                    sub_0000000140744860((Object_140744860*)tLocal1.p08, (Object_140744860_1*)(&tLocal1.n30));
                    sub_000000014069E5A0((Object_14069E5A0*)tLocal1.p08, 1.0f);
                    unsigned char nLocal4 = pLocal3->n122 & 4 ? true : false;
                    unsigned char nLocal5 = pLocal3->n122 & 8 ? true : false;
                    if (nLocal5 && nLocal4)
                    {
                        *(Object_143FD85A0_5*)(&tLocal1.n40) = *(Object_143FD85A0_5*)(&pArg1->n338);
                        sub_0000000140744860((Object_140744860*)tLocal1.p08, (Object_140744860_1*)(&tLocal1.n40));
                        sub_000000014069E5A0((Object_14069E5A0*)tLocal1.p08, pArg1->f334);
                    }
                }
                unsigned char nLocal6 = pLocal3->n128;
                unsigned char nLocal7 = pLocal3->n124;
                tLocal1.n02 = pLocal3->n122;
                unsigned char nLocal8 = pLocal3->n120;
                tLocal1.n10 = pLocal3->n121;
                tLocal1.p20 = pLocal3->p08;
                Object_143FD85A0_7 tLocal9;
                String_143E5C680(&tLocal9, &pLocal3->n10, (unsigned long long)Allocator_143E5C680(&tLocal1));
                sub_0000000143C536D0(&tLocal9, tLocal1.p20, tLocal1.n10, nLocal8, tLocal1.n02, nLocal7, nLocal6, &pLocal3->n140);
                FreeBuffer(*(Buffer*)(&tLocal9));
            }
            sub_0000000140787B80(&tLocal2);
        }
    }
}
