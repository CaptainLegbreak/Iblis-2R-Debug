// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403DC950;
struct Object_14108FAF0;
struct Object_14144D430;
struct Object_14144DDD0;
struct Object_143005AD0;
struct Object_141443DE0;
struct Object_141443DE0_1;
struct Object_141443DE0_2;
struct Object_141443DE0_3;
struct Object_141443DE0_4;
struct Object_141443DE0_5;
struct Object_141443DE0_6;
struct Object_141443DE0_7;
struct Object_141443DE0_8;
struct Object_141443DE0_9;
struct Object_141443DE0_10;
struct Object_141443DE0_11;
struct Object_141443DE0_12;
struct Object_14108FAF0
{
    Object_14108FAF0(void*);   // 0x000000014108FAF0
    Object_14108FAF0(const Object_14108FAF0&);
    void* _unk0x00[1];
};
struct Object_141443DE0
{
    void* p00;                          // 0x00
};
struct Object_141443DE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141443DE0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141443DE0_3
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x83];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x83];
    int n194;                           // 0x194
    char _unk0x198[0x20];
    float f1B8;                         // 0x1B8
    char _unk0x1BC[0x20];
    unsigned char n1DC;                 // 0x1DC
    char _unk0x1DD[0x83];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x83];
    int n2E4;                           // 0x2E4
    char _unk0x2E8[0x20];
    float f308;                         // 0x308
    char _unk0x30C[0x1C];
    unsigned char n328;                 // 0x328
    char _unk0x329[0x20F];
    int n538;                           // 0x538
    unsigned char n53C;                 // 0x53C
    char _unk0x53D[0x3];
};
struct Object_141443DE0_4
{
    long long _unk0x00[5];
};
struct Object_141443DE0_5
{
    int _unk0x00[33];
};
struct Object_141443DE0_6
{
    long long _unk0x00[18];
};
struct Object_141443DE0_7
{
    long long _unk0x00[18];
};
struct Object_141443DE0_8
{
    long long _unk0x00[5];
};
struct Object_141443DE0_9
{
    long long _unk0x00[18];
};
struct Object_141443DE0_10
{
    long long _unk0x00[5];
};
struct Object_141443DE0_11
{
    long long _unk0x00[66];
};
struct Object_141443DE0_12
{
    long long _unk0x00[66];
};

extern char g_0000000145EC69CF[];   // 0x0000000145EC69CF
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
bool sub_00000001403CE6C0(void*, void*, void*, int);   // 0x00000001403CE6C0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
float sub_0000000140535100(float);   // 0x0000000140535100
float sub_00000001409F3520(float);   // 0x00000001409F3520
void sub_000000014101E5A0(void*);   // 0x000000014101E5A0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_00000001412A3A20(void*, void*);   // 0x00000001412A3A20
// iblis: differs the result is used here
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_000000014144B200(void*, int, void*, Object_14108FAF0);   // 0x000000014144B200
// iblis: differs an object is passed by value
bool sub_000000014144BA10(void*, void*, void*, int);   // 0x000000014144BA10
void sub_000000014144BB10(void*, void*, void*, int);   // 0x000000014144BB10
void* sub_000000014144D430(Object_14144D430*, void*);   // 0x000000014144D430
void* sub_000000014144D840(void*);   // 0x000000014144D840
void* sub_000000014144DDD0(Object_14144DDD0*);   // 0x000000014144DDD0
void sub_0000000141451600(void*, void*);   // 0x0000000141451600
void* sub_0000000143005AD0(Object_143005AD0*, void*);   // 0x0000000143005AD0

// 0x0000000141443DE0
void sub_0000000141443DE0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014144B200(pArg1, nArg2, pArg3, Object_14108FAF0(pArg4));
    void* pLocal2;
    sub_0000000141037060(pArg4, &pLocal2, (void*)"aimLayers");
    void* pLocal3;
    if (sub_0000000140357020(&pLocal2, ((Object_141443DE0*)sub_00000001410371E0(pArg4, &pLocal3))->p00))
    {
        void* pLocal4 = &((Object_141443DE0_1*)sub_00000001403574B0(&pLocal2))->n10;
        void* pLocal5;
        sub_00000001403DBB70((Object_1403DC950*)pLocal4, &pLocal5);
        void* pLocal6 = pLocal1;
        sub_0000000141451600(pLocal6, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal5));
        void* pLocal7 = &pLocal5;
        Object_141443DE0_2* pLocal8 = (Object_141443DE0_2*)sub_00000001403E40C0(pLocal7);
        void* pLocal9 = sub_00000001403E4670(pLocal7);
        for (; pLocal8 != pLocal9; pLocal8 = (Object_141443DE0_2*)(&pLocal8->n10))
        {
            void* pLocal10 = pLocal8;
            Object_141443DE0_3 tLocal11;
            sub_000000014144DDD0((Object_14144DDD0*)(&tLocal11));
            Object_141443DE0_4 tLocal12;
            InlineString16(&tLocal12);
            sub_00000001403CE6C0(pLocal10, (void*)"layerName", &tLocal12, 1);
            sub_000000014144BB10(pLocal10, (void*)"yawAnimationState", &tLocal11.n110, 1);
            sub_000000014144BB10(pLocal10, (void*)"pitchAnimationState", &tLocal11.n260, 1);
            sub_000000014052CEF0(pLocal10, (void*)"aimDampingFactor", (float*)(&tLocal11.n53C), 1);
            int nLocal13 = 0;
            if (sub_000000014052CCF0(pLocal10, (void*)"aimTarget", &nLocal13, 1))
            {
                tLocal11.n538 = nLocal13;
            }
            int nLocal14 = 0;
            if (sub_000000014052CCF0(pLocal10, (void*)"yawOutOfRangeBehavior", &nLocal14, 1))
            {
                tLocal11.n194 = nLocal14;
            }
            int nLocal15 = 0;
            if (sub_000000014052CCF0(pLocal10, (void*)"pitchOutOfRangeBehavior", &nLocal15, 1))
            {
                tLocal11.n2E4 = nLocal15;
            }
            float fLocal16 = 0.0f;
            if (sub_000000014052CEF0(pLocal10, (void*)"yawAngleOffset", &fLocal16, 1))
            {
                tLocal11.f1B8 = sub_00000001409F3520(sub_0000000140535100(fLocal16));
            }
            float fLocal17 = 0.0f;
            if (sub_000000014052CEF0(pLocal10, (void*)"pitchAngleOffset", &fLocal17, 1))
            {
                tLocal11.f308 = sub_00000001409F3520(sub_0000000140535100(fLocal17));
            }
            Object_141443DE0_6 tLocal18;
            *(Object_141443DE0_5*)(&tLocal11) = *(Object_141443DE0_5*)sub_00000001412A3A20(&tLocal18, c_str(&tLocal12));
            Object_141443DE0_8 tLocal20;
            Object_141443DE0_7 tLocal19;
            *(Object_141443DE0_5*)(&tLocal11.n8C) = *(Object_141443DE0_5*)sub_00000001412A3A20(&tLocal19, c_str(sub_000000014144B080(&tLocal20, &tLocal12, (void*)"_yaw")));
            FreeBuffer(*(Buffer*)(&tLocal20));
            Object_141443DE0_9 tLocal21;
            Object_141443DE0_10 tLocal22;
            *(Object_141443DE0_5*)(&tLocal11.n1DC) = *(Object_141443DE0_5*)sub_00000001412A3A20(&tLocal21, c_str(sub_000000014144B080(&tLocal22, &tLocal12, (void*)"_pitch")));
            FreeBuffer(*(Buffer*)(&tLocal22));
            void* pLocal23 = g_0000000145EC69CF;
            sub_000000014144BA10(pLocal10, (void*)"aimLocationTrackName", &pLocal23, 1);
            Object_141443DE0_12 tLocal24;
            *(Object_141443DE0_11*)(&tLocal11.n328) = *(Object_141443DE0_11*)sub_0000000143005AD0((Object_143005AD0*)(&tLocal24), pLocal23);
            void* pLocal25 = pLocal1;
            sub_000000014144D430((Object_14144D430*)pLocal25, sub_000000014144D840(&tLocal11));
            FreeBuffer(*(Buffer*)(&tLocal12));
            sub_000000014101E5A0(&tLocal11);
        }
        sub_00000001403D4C20(&pLocal5);
    }
    sub_0000000141035170(pArg4);
}
