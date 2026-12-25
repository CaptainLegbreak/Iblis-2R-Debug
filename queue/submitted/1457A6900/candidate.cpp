// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457A3260;
struct Object_1457A3290;
struct Object_1457A6730_2;
struct Object_1457A6900;
struct Object_1457A6900_1;
struct Object_1457A6900_2;
struct Object_1457A6900_2
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_1457A6900_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void* Slot12(void*);
};
struct Object_1457A6900
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1457A6730_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145786640(void*);   // 0x0000000145786640
bool sub_000000014579EEC0(void*);   // 0x000000014579EEC0
void sub_000000014579F130(void*);   // 0x000000014579F130
void* sub_00000001457A2A20(void*);   // 0x00000001457A2A20
void* sub_00000001457A2A40(void*);   // 0x00000001457A2A40
void* sub_00000001457A2A80(void*);   // 0x00000001457A2A80
void sub_00000001457A3260(Object_1457A3260*);   // 0x00000001457A3260
void sub_00000001457A3290(Object_1457A3290*);   // 0x00000001457A3290
bool sub_00000001457A3740(void*);   // 0x00000001457A3740
bool sub_00000001457A3790(void*);   // 0x00000001457A3790
void sub_00000001457A6730(Object_1457A6730_2*, void*);   // 0x00000001457A6730
void* sub_00000001457A6DE0(void*, void*);   // 0x00000001457A6DE0
bool sub_00000001457A6E40(void*, void*);   // 0x00000001457A6E40
bool sub_00000001457A7130(void*);   // 0x00000001457A7130
void* sub_00000001457A7480(void*, void*);   // 0x00000001457A7480

// 0x00000001457A6900
bool sub_00000001457A6900(Object_1457A6730_2* pArg1, void* pArg2)
{
    sub_00000001457A6730(pArg1, sub_00000001457A2A80(pArg2));
    sub_000000014579F130(sub_00000001457A2A80(pArg2));
    if (!sub_00000001457A7130(sub_00000001457A2A20(pArg2)) && sub_00000001457A6E40(&((Object_1457A6900*)sub_0000000145786640(&pArg1->n10))->n1E8, nullptr))
    {
        void* pLocal1 = sub_00000001457A2A20(pArg2);
        Object_1457A6900_1* pLocal2 = (Object_1457A6900_1*)sub_00000001457A2A40(&((Object_1457A6900_2*)sub_0000000145786640(&pArg1->n10))->n1E8);
        Buffer tLocal3;
        void* pLocal4 = pLocal2->Slot12(&tLocal3);
        sub_00000001457A7480(pLocal1, pLocal4);
        FreeBuffer(tLocal3);
    }
    if (sub_00000001457A3740(sub_00000001457A2A20(pArg2)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\context_manager.cpp", 58, (char const*)"Default context should not set source_time, since it is a per message field");
        sub_00000001457A3260((Object_1457A3260*)sub_00000001457A2A20(pArg2));
    }
    if (sub_00000001457A3790(sub_00000001457A2A20(pArg2)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\context_manager.cpp", 64, (char const*)"Default context should not set time_offset, since it is a per message field");
        sub_00000001457A3290((Object_1457A3290*)sub_00000001457A2A20(pArg2));
    }
    if (!sub_000000014579EEC0(sub_00000001457A2A80(pArg2)))
        return false;
    sub_00000001457A6DE0(&pArg1->n00, pArg2);
    return true;
}
