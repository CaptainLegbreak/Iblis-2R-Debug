// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1457CC080)(void*, void*);
struct Object_1457CBF80;
struct Object_1457CC080;
struct Object_1457CC080_1;
struct Object_1457CC080_2;
struct Object_1457CC080_3;
struct Object_1457CC080_4;
struct Object_1457CC080_4
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1457CC080_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};
struct Object_1457CC080_2
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1457CC080_1
{
    void* _unk0x00[3];
};
struct Object_1457CC080
{
    char _unk0x00[0x50];
    Fn_1457CC080 p50;                       // 0x50
};
struct Object_1457CBF80
{
    Object_1457CC080* p00;                  // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_000000014578B560(void*, int, unsigned int);   // 0x000000014578B560
void sub_000000014578DFC0(void*);   // 0x000000014578DFC0
void* sub_00000001457AA750(void*);   // 0x00000001457AA750
void sub_00000001457AB300(void*, unsigned char);   // 0x00000001457AB300
bool sub_00000001457CBF10(void*);   // 0x00000001457CBF10
void* sub_00000001457CBF80(Object_1457CBF80*);   // 0x00000001457CBF80
void* sub_00000001457D0130(void*);   // 0x00000001457D0130
void* sub_00000001457D0190(void*);   // 0x00000001457D0190
void* sub_00000001457D01B0(void*);   // 0x00000001457D01B0
void* sub_00000001457D0210(void*);   // 0x00000001457D0210
void* sub_00000001457D0250(void*);   // 0x00000001457D0250
void* sub_00000001457D0270(void*);   // 0x00000001457D0270

// 0x00000001457CC080
void sub_00000001457CC080(Object_1457CBF80* pArg1, unsigned char nArg2, int nArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    if (nArg2)
    {
        Fn_1457CC080 pLocal2 = pArg1->p00->p50;
        Object_1457CC080_1 tLocal3;
        void* pLocal4 = sub_00000001457D0270(sub_000000014578B560(&tLocal3, nArg3, 0));
        pLocal2(pArg1, pLocal4);
        sub_000000014578DFC0(&tLocal3);
        Object_1457CC080_2* pLocal5 = (Object_1457CC080_2*)sub_00000001457D0250(&pArg1->nF0);
        pLocal5->Slot1();
    }
    Object_1457CC080_3* pLocal6 = (Object_1457CC080_3*)sub_00000001457D0190(&pArg1->n90);
    pLocal6->Slot6();
    Object_1457CC080_4* pLocal7 = (Object_1457CC080_4*)sub_00000001457D01B0(&pArg1->nA0);
    pLocal7->Slot1();
    if (sub_00000001457CBF10(pArg1))
    {
        void* pLocal8 = sub_00000001457AA750(sub_00000001457D0130(&pArg1->n50));
        if (pLocal8 > nullptr && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 399, (char const*)"note: there are %zu messages not sent yet.", pLocal8);
        void* pLocal9 = sub_00000001457CBF80(pArg1);
        if (pLocal9 > nullptr && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 404, (char const*)"note: there are %zu messages still in flight.", pLocal9);
    }
    void* pLocal10 = sub_00000001457D0210(&pArg1->nD0);
    sub_00000001457AB300(pLocal10, 1);
    sub_0000000141066960(&pLocal1);
}
