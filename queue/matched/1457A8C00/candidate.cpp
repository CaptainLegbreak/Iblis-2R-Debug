// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1457A90E0;
struct Object_1457A9B60;
struct Object_1457A9B60_1;
struct Object_1457F7B20;
struct Object_1457F7D30;
struct Object_1457F7D30_1;
struct Object_1457A8C00;
struct Object_1457A8C00_1;
struct Object_1457A8C00_2;
struct Object_1457A8C00_3;
struct Object_1457A8C00
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x15F];
    unsigned char n218;                 // 0x218
};
struct Object_1457A8C00_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_1457A8C00_2
{
    void* _unk0x00[2];
};
struct Object_1457A8C00_3
{
    void* p00;                          // 0x00
};
struct Interface_1457A8C00
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1457A8C00_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7();
};
struct Interface_1457A8C00_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6();
};
struct Interface_1457A8C00_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5();
};
struct Interface_1457A8C00_4
{
    virtual void vf0();
    virtual void vf1(void*);
};

void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457A6650(void*);   // 0x00000001457A6650
unsigned char sub_00000001457A90E0(Object_1457A90E0*, void*);   // 0x00000001457A90E0
void* sub_00000001457A9B60(void*, unsigned char, Object_1457A9B60*, Object_1457A9B60_1*);   // 0x00000001457A9B60
void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
void* sub_00000001457AB710(void*, void*);   // 0x00000001457AB710
void sub_00000001457AB750(void*, void*);   // 0x00000001457AB750
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0
void* sub_00000001457F7930(void*);   // 0x00000001457F7930
void sub_00000001457F7B20(Object_1457F7B20*, void*);   // 0x00000001457F7B20
void sub_00000001457F7D30(Object_1457F7D30*, Object_1457F7D30_1*);   // 0x00000001457F7D30
void sub_00000001457F8470(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001457F8470

// 0x00000001457A8C00
bool sub_00000001457A8C00(Object_1457A8C00_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (sub_00000001403975D0(pArg3))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 203, "Unable to Enqueue message, because the message is unnamed");
        }
        return false;
    }
    void* pLocal1 = sub_0000000145786680(&((Object_1457A8C00*)sub_0000000145786640(&pArg1->n28))->n218);
    void* pLocal3;
    void* pLocal2 = ((Interface_1457A8C00*)pLocal1)->vf1(&pLocal3);
    void* pLocal4 = sub_00000001457A6650(pArg1->p10);
    Object_1457A8C00_2 tLocal5;
    sub_00000001457F8470(&tLocal5, pArg2, pArg3, pArg4, pArg5, pArg6, pLocal4, pLocal2);
    void* pLocal6 = 0;
    void* pLocal7 = 0;
    void* pLocal8 = sub_00000001457A9B60(&tLocal5, ((Object_1457A8C00*)sub_0000000145786640(&pArg1->n28))->nB8, (Object_1457A9B60*)(&pLocal6), (Object_1457A9B60_1*)(&pLocal7));
    void* pLocal9 = ((Interface_1457A8C00_1*)pArg1)->vf7();
    void* pLocal10 = pArg1->p20;
    void* pLocal11 = sub_00000001457AA500(&tLocal5);
    sub_00000001457AB710(pLocal10, pLocal11);
    void* pLocal12 = pArg1->p20;
    void* pLocal13 = sub_00000001457AA500(&tLocal5);
    sub_00000001457AB750(pLocal12, pLocal13);
    if (pLocal8 > pLocal9)
    {
        void* pLocal14 = sub_00000001457F7930(sub_00000001457AA4E0(&tLocal5));
        void* pLocal15 = (void*)((char*)pLocal6 - (char*)pLocal14);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            void* pLocal16 = pLocal7;
            void* pLocal17 = sub_00000001457AA4E0(&tLocal5);
            void* pLocal18 = c_str(((Interface_1457A8C00_2*)pLocal17)->vf6());
            void* pLocal19 = sub_00000001457AA4E0(&tLocal5);
            void* pLocal20 = c_str(((Interface_1457A8C00_3*)pLocal19)->vf5());
            LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 228, "CheckMessageSize: dropping '%s / %s' size ~ %zu = (env: %u + slop: %zu + msg: %zu) > %zu", pLocal20, pLocal18, pLocal8, pLocal15, pLocal16, pLocal14, pLocal9);
        }
        void* pLocal21 = pArg1->p20;
        void* pLocal22 = sub_00000001457AA500(&tLocal5);
        sub_00000001457AB8F0(pLocal21, pLocal22);
        unsigned char nLocal23 = 0;
        sub_0000000145785E90(&tLocal5);
        return *(bool*)&nLocal23;
    }
    void* pLocal24 = sub_0000000145786680(&((Object_1457A8C00*)sub_0000000145786640(&pArg1->n28))->n218);
    void* pLocal25;
    ((Interface_1457A8C00_4*)pLocal24)->vf1(&pLocal25);
    Object_1457A8C00_3* pLocal26 = (Object_1457A8C00_3*)(&pLocal25);
    void* pLocal27 = sub_00000001457AA4E0(&tLocal5);
    sub_00000001457F7D30((Object_1457F7D30*)pLocal27, (Object_1457F7D30_1*)pLocal26);
    void* pLocal28 = sub_00000001457AA4E0(&tLocal5);
    void* pLocal29 = pLocal26->p00;
    sub_00000001457F7B20((Object_1457F7B20*)pLocal28, pLocal29);
    unsigned char nLocal30 = sub_00000001457A90E0((Object_1457A90E0*)pArg1, &tLocal5);
    sub_0000000145785E90(&tLocal5);
    return *(bool*)&nLocal30;
}
