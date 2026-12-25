// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1457BA530;
struct Object_1457BAAC0_2;
struct Object_1457B67D0;
struct Object_1457B67D0_1;
struct Object_1457B67D0_2;
struct Object_1457B67D0_3;
struct Object_1457B67D0_4;
struct Object_1457B67D0_5;
struct Object_1457B67D0_6;
struct Object_1457B67D0_7;
struct Object_1457B67D0_6;
struct Object_1457B67D0_6;
struct Object_1457B67D0_6;
struct Object_1457B67D0_11;
struct Object_1457B67D0_12;
struct Object_1457B67D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xA7];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    unsigned char nD0;                  // 0xD0
};
struct Object_1457B67D0_1
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[4];
};
struct Object_1457B67D0_2
{
    void* _unk0x00[10];
};
struct Object_1457B67D0_3
{
    void* p00;                          // 0x00
};
struct Object_1457B67D0_4
{
    char _unk0x00[0xC4];
    unsigned int nC4;                   // 0xC4
    char _unk0xC8[0x150];
    unsigned char n218;                 // 0x218
};
struct Object_1457B67D0_5
{
    void* p00;                          // 0x00
};
struct Object_1457B67D0_6
{
    void* _unk0x00[2];
};
struct Object_1457B67D0_7
{
    void* _unk0x00[2];
};
struct Object_1457B67D0_11
{
    void* _unk0x00[10];
};
struct Object_1457B67D0_12
{
    void* _unk0x00[2];
};
struct Interface_1457B67D0
{
    virtual void vf0();
    virtual void* vf1(void*);
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457AA2A0(void*, void*);   // 0x00000001457AA2A0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
void* sub_00000001457AA750(void*);   // 0x00000001457AA750
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
bool sub_00000001457AB320(void*);   // 0x00000001457AB320
void sub_00000001457AB7F0(void*, void*);   // 0x00000001457AB7F0
void* sub_00000001457AB9F0(void*, void*);   // 0x00000001457AB9F0
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B25D0(void*);   // 0x00000001457B25D0
void* sub_00000001457B3970(void*, void*);   // 0x00000001457B3970
void* sub_00000001457B3D60(void*, void*);   // 0x00000001457B3D60
void* sub_00000001457B4730(void*);   // 0x00000001457B4730
void* sub_00000001457B6730(void*, void*);   // 0x00000001457B6730
void sub_00000001457B9250(void*);   // 0x00000001457B9250
void* sub_00000001457BA530(Object_1457BA530*, void*, void*, void*);   // 0x00000001457BA530
void* sub_00000001457BAAC0(Object_1457BAAC0_2*, void*, long long, void*, void*);   // 0x00000001457BAAC0
void* sub_00000001457BD170(void*, void*);   // 0x00000001457BD170
void* sub_00000001457BDC30(void*, void*, void*);   // 0x00000001457BDC30
void sub_00000001457BDC90(void*, void*);   // 0x00000001457BDC90
void sub_00000001457BDFD0(void*);   // 0x00000001457BDFD0
void sub_00000001457BE510(void*, void*);   // 0x00000001457BE510
void* sub_00000001457C18C0(void*);   // 0x00000001457C18C0

// 0x00000001457B67D0
void* sub_00000001457B67D0(Object_1457B67D0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001457BDC90(&pLocal1, sub_00000001457C18C0(&pArg1->nD0));
    Object_1457B67D0_3* pLocal2 = (Object_1457B67D0_3*)(&pLocal1);
    Object_1457B67D0_1 tLocal3;
    sub_00000001457B9250(&tLocal3);
    void* pLocal4 = sub_00000001457B6730(pArg1, sub_00000001457AA750(pArg1->p08));
    unsigned char nLocal5 = !sub_00000001457AB320(pArg1->pC0) && !sub_00000001457AB2E0(pArg1->pC0) && sub_00000001457AA750(pArg1->p08) < pLocal4 ? false : true;
    if (nLocal5)
    {
        void* pLocal6 = pArg1->p08;
        Object_1457B67D0_2 tLocal7;
        sub_00000001457BE510(&tLocal3, sub_00000001457BA530((Object_1457BA530*)pLocal6, &tLocal7, pLocal4, pLocal2->p00));
        sub_00000001457BDFD0(&tLocal7);
    }
    else
    {
        void* pLocal8 = pArg1->p08;
        void* pLocal9 = pLocal2->p00;
        void* pLocal10 = pLocal9;
        void* pLocal11 = sub_0000000145786680(&((Object_1457B67D0_4*)sub_0000000145786640(&pArg1->n18))->n218);
        void* pLocal13;
        void* pLocal12 = ((Object_1457B67D0_5*)((Interface_1457B67D0*)pLocal11)->vf1(&pLocal13))->p00;
        void* pLocal14 = (void*)(unsigned long long)((Object_1457B67D0_4*)sub_0000000145786640(&pArg1->n18))->nC4;
        Object_1457B67D0_6 tLocal16;
        Object_1457B67D0_7 tLocal15;
        tLocal16 = *(Object_1457B67D0_6*)sub_00000001457BDC30(&tLocal15, pLocal14, pLocal12);
        Object_1457B67D0_6 tLocal17;
        tLocal17 = tLocal16;
        Object_1457B67D0_6 tLocal18;
        tLocal18 = tLocal17;
        Object_1457B67D0_11 tLocal19;
        sub_00000001457BE510(&tLocal3, sub_00000001457BAAC0((Object_1457BAAC0_2*)pLocal8, &tLocal19, (long long)pLocal4, &tLocal18, pLocal10));
        sub_00000001457BDFD0(&tLocal19);
    }
    void* pLocal20 = pArg1->pC8;
    void* pLocal21 = sub_00000001457AA750(pArg1->p08);
    sub_00000001457AB9F0(pLocal20, pLocal21);
    void* pLocal22 = &tLocal3;
    void* pLocal23 = &tLocal3.n28;
    void* pLocal24 = pLocal23;
    void* pLocal25;
    sub_00000001457B3970(pLocal24, &pLocal25);
    void* pLocal26;
    sub_00000001457B3D60(pLocal24, &pLocal26);
    for (; sub_00000001457B23E0(&pLocal25, &pLocal26); sub_00000001457B25D0(&pLocal25))
    {
        Object_1457B67D0_12 tLocal27;
        sub_00000001457AA2A0(&tLocal27, sub_00000001457B24D0(&pLocal25));
        void* pLocal28 = pArg1->pC8;
        void* pLocal29 = sub_00000001457AA500(&tLocal27);
        sub_00000001457AB7F0(pLocal28, pLocal29);
        sub_0000000145785E90(&tLocal27);
    }
    if (sub_00000001457B4730(pLocal23) > (void*)0 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 205, "TakeFlowControlledMessagesToSend: %zu messages were filtered out according to the flow control rules.", sub_00000001457B4730(pLocal23));
    }
    if (sub_00000001457B4730(pLocal22) > (void*)0 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp", 211, "TakeFlowControlledMessagesToSend: %zu messages were taken to be sent according to the flow control rules.", sub_00000001457B4730(pLocal22));
    }
    sub_00000001457BD170(pArg2, pLocal22);
    sub_00000001457BDFD0(&tLocal3);
    return pArg2;
}
