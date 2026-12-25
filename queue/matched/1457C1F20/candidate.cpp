// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C1F20;
struct Object_1457C1F20_1;
struct Object_1457C1F20_2;
struct Object_1457C1F20_3;
struct Object_1457C1F20_4;
struct Object_1457C1F20_5;
struct Object_1457C1F20_6;
struct Object_1457C1F20_7;
struct Object_1457C1F20_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, void*);
};
struct Object_1457C1F20_6
{
    char _unk0x00[0x18];
};
struct Object_1457C1F20_5
{
    char _unk0x00[0xB0];
};
struct Object_1457C1F20_4
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1457C1F20_3
{
    char _unk0x00[0x80];
};
struct Object_1457C1F20_2
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_1457C1F20_1
{
    char _unk0x00[0x8];
};
struct Object_1457C1F20
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1457C1F20_7* p18;                // 0x18
    Object_1457C1F20_2* p20;                // 0x20
    unsigned char n28;                      // 0x28
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157900(void*);   // 0x0000000145157900
void sub_0000000145157D20(void*);   // 0x0000000145157D20
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457821C0(void*, void*);   // 0x00000001457821C0
void* sub_0000000145784C40(void*);   // 0x0000000145784C40
void* sub_0000000145786430(void*, void*);   // 0x0000000145786430
void* sub_000000014579FCC0(void*);   // 0x000000014579FCC0
void* sub_00000001457A6650(void*);   // 0x00000001457A6650
void* sub_00000001457ABC20(void*, int);   // 0x00000001457ABC20
void sub_000000014580B540(void*, void*, void*, void*);   // 0x000000014580B540
void sub_0000000145A05C40(void*);   // 0x0000000145A05C40
void sub_0000000145A14670(void*);   // 0x0000000145A14670
// iblis: differs a destructor, called for a part of the object

// 0x00000001457C1F20
void sub_00000001457C1F20(Object_1457C1F20* pArg1)
{
    if (pArg1->n28)
        return;
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\statistics_reporter.cpp", 31, (char const*)"StatisticsReporter::ReportFinalStatistics");
    Object_1457C1F20_1 tLocal1;
    void* pLocal2 = bcFromNanoseconds(*(void**)pArg1->p20->Slot1(&tLocal1));
    void* pLocal3 = sub_0000000140396220(pLocal2);
    void* pLocal4 = pArg1->p10;
    void* pLocal5 = sub_00000001457ABC20(pLocal4, 0);
    void* pLocal6 = sub_000000014577F0C0(sub_00000001457A6650(pArg1->p08));
    Object_1457C1F20_3 tLocal7;
    sub_000000014580B540(&tLocal7, pLocal6, pLocal5, pLocal3);
    Object_1457C1F20_4 tLocal8;
    sub_0000000145784C40(&tLocal8);
    Object_1457C1F20_5 tLocal9;
    Object_1457C1F20_6 tLocal10;
    sub_0000000145786430(&tLocal8.n08, sub_00000001457821C0(&tLocal10, sub_000000014579FCC0(&tLocal9)));
    sub_0000000145157900(&tLocal10);
    sub_0000000145A05C40(&tLocal9);
    pArg1->p18->Slot3(&tLocal7, &tLocal8);
    pArg1->n28 = 1;
    sub_0000000145157D20(&tLocal8);
    sub_0000000145A14670(&tLocal7);
}
