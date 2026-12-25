// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AF9E0;
struct Object_1457AF9E0_1;
struct Object_1457AF9E0_2;
struct Object_1457AF9E0_3;
struct Object_1457AF9E0_4;
struct Object_1457FE390;
struct Object_1457AF9E0_4
{
    void* _unk0x00[3];
};
struct Object_1457AF9E0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5(void*);
};
struct Object_1457AF9E0_2
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
};
struct Object_1457AF9E0_1
{
    void* _unk0x00[2];
};
struct Object_1457AF9E0
{
    char _unk0x00[0x10];
    Object_1457AF9E0_3* p10;                // 0x10
    Object_1457FE390* p18;                  // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_00000001457AA2A0(void*, void*);   // 0x00000001457AA2A0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void* sub_00000001457AB8B0(void*, void*);   // 0x00000001457AB8B0
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0
void* sub_00000001457AB9B0(void*);   // 0x00000001457AB9B0
void* sub_00000001457ABA30(void*, void*);   // 0x00000001457ABA30
void* sub_00000001457B1D70(void*, void*);   // 0x00000001457B1D70
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
bool sub_00000001457B2430(void*);   // 0x00000001457B2430
void* sub_00000001457B2470(void*);   // 0x00000001457B2470
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B25D0(void*);   // 0x00000001457B25D0
void* sub_00000001457B2BE0(void*);   // 0x00000001457B2BE0
void* sub_00000001457B3970(void*, void*);   // 0x00000001457B3970
void* sub_00000001457B3D60(void*, void*);   // 0x00000001457B3D60
void* sub_00000001457B4010(void*);   // 0x00000001457B4010
void* sub_00000001457FE390(Object_1457FE390*);   // 0x00000001457FE390
void* sub_00000001457FE4E0(void*, void*);   // 0x00000001457FE4E0

// 0x00000001457AF9E0
void* sub_00000001457AF9E0(Object_1457AF9E0* pArg1, void* pArg2)
{
    if (sub_00000001457B2430(pArg2))
    {
        sub_00000001457AB9B0(pArg1->p28);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\response_processor.cpp", 171, (char const*)"Failed to send messages, http request handler lost %zu messages(s).", sub_00000001457B2BE0(sub_00000001457B2470(pArg2)));
        void* pLocal1 = sub_00000001457B4010(sub_00000001457B2470(pArg2));
        void* pLocal2 = pLocal1;
        void* pLocal3;
        sub_00000001457B3970(pLocal2, &pLocal3);
        void* pLocal4;
        sub_00000001457B3D60(pLocal2, &pLocal4);
        for (; sub_00000001457B23E0(&pLocal3, &pLocal4); sub_00000001457B25D0(&pLocal3))
        {
            Object_1457AF9E0_1 tLocal5;
            sub_00000001457AA2A0(&tLocal5, sub_00000001457B24D0(&pLocal3));
            if (!sub_00000001457AB2E0(pArg1->p20) && ((Object_1457AF9E0_2*)sub_0000000145786640(&pArg1->n30))->n1D0)
            {
                if (pArg1->p10->Slot5(&tLocal5))
                {
                    void* pLocal6 = pArg1->p28;
                    void* pLocal7 = sub_00000001457AA500(&tLocal5);
                    sub_00000001457AB8B0(pLocal6, pLocal7);
                }
            }
            else
            {
                void* pLocal8 = pArg1->p28;
                void* pLocal9 = sub_00000001457AA500(&tLocal5);
                sub_00000001457AB8F0(pLocal8, pLocal9);
            }
            sub_0000000145785E90(&tLocal5);
        }
        Object_1457FE390* pLocal10 = pArg1->p18;
        Object_1457AF9E0_4 tLocal11;
        Object_1457AF9E0_4* pLocal12 = &tLocal11;
        void* pLocal13 = sub_00000001457B1D70(pLocal12, pArg2);
        sub_00000001457FE4E0(pLocal10, pLocal13);
        void* pLocal14 = pArg1->p28;
        void* pLocal15 = sub_00000001457FE390(pArg1->p18);
        return sub_00000001457ABA30(pLocal14, pLocal15);
    }
}
