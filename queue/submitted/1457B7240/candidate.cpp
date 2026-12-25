// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B7240;
struct Object_1457B7240_1;
struct Object_1457B7240_2;
struct Object_1457B7240_3;
struct Object_1457B7240_4;
struct Object_1457B7240_5;
struct Object_1457F7C30;
struct Object_1457B7240_5
{
    void* _unk0x00[2];
};
struct Object_1457B7240_4
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_1457B7240_3
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_1457B7240_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
};
struct Object_1457B7240_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xA7];
    Object_1457B7240_2* pC0;                // 0xC0
    void* pC8;                              // 0xC8
};
struct Object_1457B7240
{
    void* _unk0x00[5];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B3970(void*, void*);   // 0x00000001457B3970
void* sub_00000001457B3D60(void*, void*);   // 0x00000001457B3D60
bool sub_00000001457B9930(void*, void*);   // 0x00000001457B9930
void* sub_00000001457BD100(void*, void*);   // 0x00000001457BD100
void* sub_00000001457BD1C0(void*);   // 0x00000001457BD1C0
void sub_00000001457BE040(void*);   // 0x00000001457BE040
void* sub_00000001457BE910(void*, void*, int);   // 0x00000001457BE910
void* sub_00000001457C19D0(void*, void*, void*);   // 0x00000001457C19D0
void sub_00000001457F7C30(Object_1457F7C30*, void*);   // 0x00000001457F7C30

// 0x00000001457B7240
void* sub_00000001457B7240(Object_1457B7240_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1457B7240 tLocal1;
    sub_00000001457BD1C0(&tLocal1);
    void* pLocal2;
    sub_00000001457B3970(pArg3, &pLocal2);
    void* pLocal3;
    void* pLocal4;
    for (; sub_00000001457B23E0(&pLocal2, sub_00000001457B3D60(pArg3, &pLocal3)); sub_00000001457BE910(&pLocal2, &pLocal4, 0))
    {
        void* pLocal5 = sub_00000001457B24D0(&pLocal2);
        if (sub_00000001457B9930(pLocal5, nullptr))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 344, (char const*)"TakeValidMessages: a NULL in PendingMessageSet `messages`");
            continue;
        }
        if (sub_00000001457AB2E0(pArg1->pC0) && pArg1->pC0->Slot3())
        {
            void* pLocal6 = pArg1->pC8;
            void* pLocal7 = sub_00000001457AA500(pLocal5);
            sub_00000001457AB8F0(pLocal6, pLocal7);
            continue;
        }
        Object_1457F7C30* pLocal8 = (Object_1457F7C30*)sub_00000001457AA4E0(pLocal5);
        Object_1457B7240_3* pLocal9 = (Object_1457B7240_3*)sub_0000000145786680(&((Object_1457B7240_4*)sub_0000000145786640(&pArg1->n18))->n218);
        void* pLocal10;
        void* pLocal11 = *(void**)pLocal9->Slot1(&pLocal10);
        sub_00000001457F7C30(pLocal8, pLocal11);
        Object_1457B7240_5 tLocal12;
        sub_00000001457C19D0(&tLocal1, &tLocal12, pLocal5);
    }
    sub_00000001457BD100(pArg2, &tLocal1);
    sub_00000001457BE040(&tLocal1);
    return pArg2;
}
