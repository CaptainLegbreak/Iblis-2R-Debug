// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1457AF9E0;
struct Object_1457AF690;
struct Object_1457AF690_1;
struct Object_1457AF690_2;
struct Object_1457AF690_3;
struct Object_1457AF690_4;
struct Object_1457AF690_5;
struct Object_1457AF690_6;
struct Object_1457AF690_7;
struct Object_1457AF690_8;
struct Object_1457AF690_9;
struct Object_1457AF690
{
    void* _unk0x00[4];
};
struct Object_1457AF690_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
};
struct Object_1457AF690_2
{
    char _unk0x00[0x218];
    unsigned char n218;                 // 0x218
};
struct Object_1457AF690_3
{
    void* _unk0x00[3];
};
struct Object_1457AF690_4
{
    void* _unk0x00[3];
};
struct Object_1457AF690_5
{
    void* _unk0x00[2];
};
struct Object_1457AF690_6
{
    void* _unk0x00[5];
};
struct Object_1457AF690_7
{
    void* _unk0x00[3];
};
struct Object_1457AF690_8
{
    void* _unk0x00[3];
};
struct Object_1457AF690_9
{
    void* _unk0x00[2];
};
struct Interface_1457AF690
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Interface_1457AF690_1
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145784BC0(void*);   // 0x0000000145784BC0
void sub_0000000145785ED0(void*);   // 0x0000000145785ED0
void sub_00000001457860C0(void*);   // 0x00000001457860C0
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786680(void*);   // 0x0000000145786680
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void* sub_00000001457AF9E0(Object_1457AF9E0*, void*);   // 0x00000001457AF9E0
void sub_00000001457B0D50(void*, void*, void*);   // 0x00000001457B0D50
void* sub_00000001457B1D70(void*, void*);   // 0x00000001457B1D70
bool sub_00000001457B2390(void*, void*);   // 0x00000001457B2390
bool sub_00000001457B2430(void*);   // 0x00000001457B2430
void* sub_00000001457B2470(void*);   // 0x00000001457B2470
void* sub_00000001457B2490(void*);   // 0x00000001457B2490
void* sub_00000001457B24F0(void*);   // 0x00000001457B24F0
bool sub_00000001457B2D00(void*, void*);   // 0x00000001457B2D00
void sub_00000001457B3770(void*, void*);   // 0x00000001457B3770
void* sub_00000001457B39B0(void*, void*);   // 0x00000001457B39B0
bool sub_00000001457B3BD0(void*);   // 0x00000001457B3BD0
bool sub_00000001457B3C50(void*);   // 0x00000001457B3C50
void sub_00000001457B3C80(void*, void*);   // 0x00000001457B3C80
void* sub_00000001457B3DA0(void*, void*);   // 0x00000001457B3DA0
void* sub_00000001457B4710(void*);   // 0x00000001457B4710

// 0x00000001457AF690
void sub_00000001457AF690(Object_1457AF690_1* pArg1)
{
    Object_1457AF690 tLocal1;
    sub_0000000145784BC0(&tLocal1);
    if (!sub_00000001457B3C50(pArg1->p18) && !sub_00000001457AB2E0(pArg1->p20))
    {
        void* pLocal2 = sub_0000000145786680(&((Object_1457AF690_2*)sub_0000000145786640(&pArg1->n30))->n218);
        void* pLocal3;
        ((Interface_1457AF690*)pLocal2)->vf1(&pLocal3);
        void* pLocal4 = pArg1->p18;
        Object_1457AF690_3 tLocal5;
        sub_00000001457B39B0(pLocal4, &tLocal5);
        Object_1457AF690_4 tLocal6;
        sub_00000001457B3DA0(pLocal4, &tLocal6);
        for (; sub_00000001457B2390(&tLocal5, &tLocal6); sub_00000001457B24F0(&tLocal5))
        {
            Object_1457AF690_5 tLocal7;
            sub_00000001457B1D70(&tLocal7, sub_00000001457B2490(&tLocal5));
            if (sub_00000001457B2430(&tLocal7))
            {
                void* pLocal8 = sub_00000001457B2470(&tLocal7);
                void* pLocal9 = pLocal3;
                if (sub_00000001457B2D00(pLocal8, pLocal9))
                {
                    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
                    {
                        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\response_processor.cpp", 149, "ResponseProcessor::HandleTimeouts: Message expired!");
                    }
                    Object_1457AF690_6 tLocal10;
                    sub_00000001457B0D50(&tLocal1, &tLocal10, &tLocal7);
                    void* pLocal11 = bcFromNanoseconds(pLocal3);
                    ((Interface_1457AF690_1*)pArg1->p20)->vf1(sub_0000000140396220(pLocal11));
                }
            }
            sub_0000000145785ED0(&tLocal7);
        }
    }
    if (!sub_00000001457B3BD0(&tLocal1))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\response_processor.cpp", 157, "ProcessPendingResponses: lost.size() = %zu", sub_00000001457B4710(&tLocal1));
        }
        void* pLocal12 = &tLocal1;
        Object_1457AF690_7 tLocal13;
        sub_00000001457B3770(pLocal12, &tLocal13);
        Object_1457AF690_8 tLocal14;
        sub_00000001457B3C80(pLocal12, &tLocal14);
        for (; sub_00000001457B2390(&tLocal13, &tLocal14); sub_00000001457B24F0(&tLocal13))
        {
            Object_1457AF690_9 tLocal15;
            sub_00000001457B1D70(&tLocal15, sub_00000001457B2490(&tLocal13));
            sub_00000001457AF9E0((Object_1457AF9E0*)pArg1, &tLocal15);
            sub_0000000145785ED0(&tLocal15);
        }
    }
    sub_00000001457860C0(&tLocal1);
}
