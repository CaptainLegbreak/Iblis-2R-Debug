// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B7660;
struct Object_1457B7660_1;
struct Object_1457B7660_2;
struct Object_1457B7660_3;
struct Object_1457FE390;
struct Object_1457B7660_3
{
    void* _unk0x00[3];
};
struct Object_1457B7660_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_1457B7660_1
{
    void* _unk0x00[2];
};
struct Object_1457B7660
{
    char _unk0x00[0x10];
    Object_1457FE390* p10;                  // 0x10
    char _unk0x18[0x98];
    Object_1457B7660_2* pB0;                // 0xB0
    char _unk0xB8[0x10];
    void* pC8;                              // 0xC8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_00000001457AA2A0(void*, void*);   // 0x00000001457AA2A0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
void* sub_00000001457AB870(void*, void*);   // 0x00000001457AB870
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

// 0x00000001457B7660
void* sub_00000001457B7660(Object_1457B7660* pArg1, void* pArg2)
{
    if (sub_00000001457B2430(pArg2))
    {
        sub_00000001457AB9B0(pArg1->pC8);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 395, (char const*)"Failed to send messages, http request handler rejected these %zu request(s).", sub_00000001457B2BE0(sub_00000001457B2470(pArg2)));
        void* pLocal1 = sub_00000001457B4010(sub_00000001457B2470(pArg2));
        void* pLocal2 = pLocal1;
        void* pLocal3;
        sub_00000001457B3970(pLocal2, &pLocal3);
        void* pLocal4;
        sub_00000001457B3D60(pLocal2, &pLocal4);
        for (; sub_00000001457B23E0(&pLocal3, &pLocal4); sub_00000001457B25D0(&pLocal3))
        {
            Object_1457B7660_1 tLocal5;
            sub_00000001457AA2A0(&tLocal5, sub_00000001457B24D0(&pLocal3));
            void* pLocal6 = pArg1->pC8;
            void* pLocal7 = sub_00000001457AA500(&tLocal5);
            sub_00000001457AB870(pLocal6, pLocal7);
            pArg1->pB0->Slot5(&tLocal5);
            sub_0000000145785E90(&tLocal5);
        }
        Object_1457FE390* pLocal8 = pArg1->p10;
        Object_1457B7660_3 tLocal9;
        Object_1457B7660_3* pLocal10 = &tLocal9;
        void* pLocal11 = sub_00000001457B1D70(pLocal10, pArg2);
        sub_00000001457FE4E0(pLocal8, pLocal11);
        void* pLocal12 = pArg1->pC8;
        void* pLocal13 = sub_00000001457FE390(pArg1->p10);
        return sub_00000001457ABA30(pLocal12, pLocal13);
    }
}
