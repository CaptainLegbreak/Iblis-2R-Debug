// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140512E70_1;
struct Object_140512F00_1;
struct Object_140534B10;
struct Object_140895440;
struct Object_1415B7850;
struct Object_1415E7330;
struct Widget;
struct Object_1408958B0;
struct Object_1408958B0_1;
struct Object_1408958B0_2;
struct Object_1408958B0_3;
struct Object_1408958B0_4;
struct Object_1408958B0_5;
struct Object_1408958B0
{
    void* p00;                          // 0x00
};
struct Object_1408958B0_1
{
    void* p00;                          // 0x00
};
struct Object_1408958B0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1408958B0_3
{
    long long _unk0x00[5];
};
struct Object_1408958B0_5
{
    long long _unk0x00[1];
};
struct Object_1408958B0_4
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    Object_1408958B0_5 a178[1];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
void* sub_0000000140512880();   // 0x0000000140512880
void* sub_0000000140512E70(void*, Object_140512E70_1*, unsigned int);   // 0x0000000140512E70
void* sub_0000000140512F00(void*, Object_140512F00_1*, unsigned int);   // 0x0000000140512F00
bool sub_0000000140519870(void*, int);   // 0x0000000140519870
bool sub_00000001405198B0(void*, int);   // 0x00000001405198B0
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
bool sub_0000000140895440(Object_140895440*);   // 0x0000000140895440
float sub_0000000140896700(float);   // 0x0000000140896700
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
extern "C" float acosf(float);

// 0x00000001408958B0
void sub_00000001408958B0(Object_1408958B0_4* pArg1)
{
    if (sub_0000000140895440((Object_140895440*)pArg1))
    {
        unsigned char nLocal1 = 0;
        void* pLocal2 = sub_0000000140512880();
        int nLocal3 = sub_0000000140367E00();
        void* pLocal6;
        if (sub_00000001405198B0(pLocal2, nLocal3))
        {
            void* pLocal4 = sub_0000000140512880();
            unsigned int nLocal5 = sub_0000000140367E00();
            void* pLocal7;
            pLocal6 = ((Object_1408958B0*)sub_0000000140512F00(pLocal4, (Object_140512F00_1*)(&pLocal7), nLocal5))->p00;
            nLocal1 = 1;
        }
        else
        {
            void* pLocal8 = sub_0000000140512880();
            int nLocal9 = sub_0000000140367E00();
            if (sub_0000000140519870(pLocal8, nLocal9))
            {
                void* pLocal10 = sub_0000000140512880();
                unsigned int nLocal11 = sub_0000000140367E00();
                void* pLocal12;
                pLocal6 = ((Object_1408958B0_1*)sub_0000000140512E70(pLocal10, (Object_140512E70_1*)(&pLocal12), nLocal11))->p00;
                nLocal1 = 1;
            }
        }
        if (nLocal1 && sub_00000001405349A0(&pLocal6))
        {
            double fLocal13;
            *(void**)&fLocal13 = sub_0000000140534B10((Object_140534B10*)(&pLocal6));
            Object_1408958B0_2 tLocal14;
            tLocal14.f00 = 0.0f;
            tLocal14.f04 = 1.0f;
            float fLocal15 = sub_0000000140896700(acosf(sub_0000000140508DE0((Object_140508DE0*)(&fLocal13), (Object_140508DE0_1*)(&tLocal14))));
            if (*(float*)((char*)&fLocal13 + 0) > 0.0f)
            {
                fLocal15 = 360.0f - fLocal15;
            }
            int nLocal16 = 12;
            int nLocal17 = 12 - (int)(fLocal15 / 30.0f);
            Object_1408958B0_3 tLocal19;
            void* pLocal18 = sub_00000001406A2C30(pArg1, c_str(sub_000000014376CC50(&tLocal19, (void*)"Emote%d", nLocal17)));
            void* pLocal20 = pLocal18;
            FreeBuffer(*(Buffer*)(&tLocal19));
            if (pLocal18)
            {
                sub_00000001415E7330((Object_1415E7330**)pLocal18);
                pArg1->p170 = pLocal18;
            }
            void* pLocal21 = FindTile_140496060((Widget*)pArg1, "Arrow");
            if (pLocal21)
            {
                int nLocal22 = nLocal17 - 1;
                if (nLocal22 >= 0 && nLocal22 < 12)
                {
                    sub_00000001415B7850((Object_1415B7850*)pLocal21, nLocal22);
                    ((Object_1415B0AE0*)pLocal21)->sub_00000001415B0AE0((void**)(&pArg1->a178[nLocal22]));
                }
            }
        }
    }
}
