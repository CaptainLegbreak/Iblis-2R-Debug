// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1406A3D20;
struct Object_140744860;
struct Object_140744860_1;
struct Object_1407BC9C0;
struct Object_140F51B50;
struct Widget;
struct Object_140F987F0;
struct Object_140F987F0_1;
struct Object_140F987F0_2;
struct Object_140F987F0_2;
struct Object_140F987F0_2;
struct Object_140F987F0_5;
struct Object_140F987F0_2;
struct Object_140F987F0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    char _unk0x180[0x24];
    unsigned char n1A4;                 // 0x1A4
};
struct Object_140F987F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140F987F0_2
{
    void* _unk0x00[2];
};
struct Object_140F987F0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Interface_140F987F0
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
};

Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void sub_0000000140744860(Object_140744860*, Object_140744860_1*);   // 0x0000000140744860
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_0000000140F51B50(Object_140F51B50*);   // 0x0000000140F51B50
int sub_0000000140F54450(void*);   // 0x0000000140F54450
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800

struct Joined_tLocal10_tLocal3
{
    Object_140F987F0_5 a;
    Object_140F987F0_1 b;
};

// 0x0000000140F987F0
void sub_0000000140F987F0(Object_140F987F0* pArg1)
{
    void* pLocal1 = sub_0000000140F6A800(sub_00000001406A3D20((Object_1406A3D20*)pArg1->p170));
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < pLocal1; ++nLocal2)
    {
    Joined_tLocal10_tLocal3 tJoined;
        tJoined.b.n00 = sub_00000001406A3D20((Object_1406A3D20*)pArg1->p170);
        tJoined.b.p08 = (void*)nLocal2;
        Object_140F987F0_2 tLocal4;
        tLocal4 = *(Object_140F987F0_2*)(&tJoined.b);
        void* pLocal5 = sub_0000000140F51B50((Object_140F51B50*)(&tLocal4));
        void* pLocal6 = pArg1->p178;
        void* pLocal7 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal6, *(int*)((char*)&nLocal2 + 0));
        if (pLocal7)
        {
            void* pLocal8 = FindTile_140496060((Widget*)pLocal7, "Background");
            if (pLocal8)
            {
                if (sub_0000000140F54450(pLocal5) != 119)
                {
                    Object_140F987F0_2 tLocal9;
                    tLocal9 = *(Object_140F987F0_2*)(&pArg1->n1A4);
                    sub_0000000140744860((Object_140744860*)pLocal8, (Object_140744860_1*)(&tLocal9));
                    ((Interface_140F987F0*)pLocal7)->vf9(0);
                }
                else
                {
                    tJoined.a.f00 = 1.0f;
                    tJoined.a.f04 = 1.0f;
                    tJoined.a.f08 = 1.0f;
                    tJoined.a.f0C = 0.0f;
                    Object_140F987F0_2 tLocal11;
                    tLocal11 = *(Object_140F987F0_2*)(&tJoined.a);
                    sub_0000000140744860((Object_140744860*)pLocal8, (Object_140744860_1*)(&tLocal11));
                    ((Interface_140F987F0*)pLocal7)->vf9(1);
                }
            }
        }
    }
}
