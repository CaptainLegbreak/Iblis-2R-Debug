// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B6F40;
struct Object_1457B6F40_1;
struct Object_1457B6F40_2;
struct Object_1457B6F40_3;
struct Object_1457B6F40_4;
struct Object_1457B6F40_5;
struct Object_1457B6F40_6;
struct Object_1457B6F40_7;
struct Object_1457BA890_Arg4;
struct Object_1457BA890_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1457B6F40_7
{
    void* _unk0x00[2];
};
struct Object_1457B6F40_6
{
    void* _unk0x00[5];
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[4];
};
struct Object_1457B6F40_5
{
    void* _unk0x00[2];
};
struct Object_1457B6F40_4
{
    void* _unk0x00[2];
};
struct Object_1457B6F40_3
{
    char _unk0x00[0xC4];
    unsigned int nC4;                       // 0xC4
};
struct Object_1457B6F40_2
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_1457B6F40_1
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_1457B6F40
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xAF];
    void* pC8;                              // 0xC8
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457AA2A0(void*, void*);   // 0x00000001457AA2A0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
void* sub_00000001457AA750(void*);   // 0x00000001457AA750
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0
void* sub_00000001457AB9F0(void*, void*);   // 0x00000001457AB9F0
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B25D0(void*);   // 0x00000001457B25D0
void* sub_00000001457B3970(void*, void*);   // 0x00000001457B3970
void* sub_00000001457B3D60(void*, void*);   // 0x00000001457B3D60
void* sub_00000001457B4730(void*);   // 0x00000001457B4730
void* sub_00000001457B6730(void*, void*);   // 0x00000001457B6730
void* sub_00000001457BA890(void*, void*, void*, Object_1457BA890_Arg4);   // 0x00000001457BA890
void* sub_00000001457BD170(void*, void*);   // 0x00000001457BD170
void* sub_00000001457BDC30(void*, void*, void*);   // 0x00000001457BDC30
void sub_00000001457BDFD0(void*);   // 0x00000001457BDFD0

// 0x00000001457B6F40
void* sub_00000001457B6F40(Object_1457B6F40* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001457B6730(pArg1, sub_00000001457AA750(pArg1->p08));
    void* pLocal2 = pArg1->p08;
    Object_1457B6F40_1* pLocal3 = (Object_1457B6F40_1*)sub_0000000145786680(&((Object_1457B6F40_2*)sub_0000000145786640(&pArg1->n18))->n218);
    void* pLocal4;
    void* pLocal5 = *(void**)pLocal3->Slot1(&pLocal4);
    void* pLocal6 = (void*)(unsigned long long)((Object_1457B6F40_3*)sub_0000000145786640(&pArg1->n18))->nC4;
    Object_1457B6F40_4 tLocal7;
    Object_1457B6F40_5 tLocal8;
    tLocal8 = *(Object_1457B6F40_5*)sub_00000001457BDC30(&tLocal7, pLocal6, pLocal5);
    Object_1457B6F40_6 tLocal9;
    sub_00000001457BA890(pLocal2, &tLocal9, pLocal1, *(Object_1457BA890_Arg4*)(&tLocal8));
    Object_1457B6F40_6* pLocal10 = &tLocal9;
    void* pLocal11 = pArg1->pC8;
    void* pLocal12 = sub_00000001457AA750(pArg1->p08);
    sub_00000001457AB9F0(pLocal11, pLocal12);
    Object_1457B6F40_6* pLocal13 = pLocal10;
    void* pLocal14 = &pLocal10->n28;
    if (sub_00000001457B4730(pLocal14) > nullptr)
    {
        void* pLocal15 = pLocal14;
        void* pLocal16;
        sub_00000001457B3970(pLocal15, &pLocal16);
        void* pLocal17;
        sub_00000001457B3D60(pLocal15, &pLocal17);
        for (; sub_00000001457B23E0(&pLocal16, &pLocal17); sub_00000001457B25D0(&pLocal16))
        {
            Object_1457B6F40_7 tLocal18;
            sub_00000001457AA2A0(&tLocal18, sub_00000001457B24D0(&pLocal16));
            void* pLocal19 = pArg1->pC8;
            void* pLocal20 = sub_00000001457AA500(&tLocal18);
            sub_00000001457AB8F0(pLocal19, pLocal20);
            sub_0000000145785E90(&tLocal18);
        }
    }
    if (sub_00000001457B4730(pLocal13) > nullptr && sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 154, (char const*)"TakeTimedoutMessages: %zu messages were taken to be sent.", sub_00000001457B4730(pLocal13));
    sub_00000001457BD170(pArg2, pLocal13);
    sub_00000001457BDFD0(&tLocal9);
    return pArg2;
}
