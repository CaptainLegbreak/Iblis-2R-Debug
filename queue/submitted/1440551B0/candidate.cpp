

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1440551B0;
struct Object_1440551B0_1;
struct Object_1440551B0_2;
struct Object_1440551B0_3;
struct Object_1440551B0_4;
struct Object_1440551B0_5;
struct Object_1440551B0_6;
struct Object_1440551B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1440551B0_1
{
    void* _unk0x00[2];
};
struct Object_1440551B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
};
struct Object_1440551B0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1440551B0_4
{
    void* _unk0x00[2];
};
struct Object_1440551B0_5
{
    void* _unk0x00[2];
};
struct Object_1440551B0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_1440551B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

extern "C" char* strncpy(char*, const char*, unsigned long long);
void sub_0000000144030B10(void*);   // 0x0000000144030B10
void sub_000000014403D890(void*, int, void*, int);   // 0x000000014403D890
int sub_0000000144055510(void**);   // 0x0000000144055510
int sub_00000001440555B0(void**, void*, void*, int, int, int);   // 0x00000001440555B0
void sub_0000000144055690(void*);   // 0x0000000144055690
void* sub_0000000144055750(void*, void*);   // 0x0000000144055750
void sub_00000001440571D0(void*, void*, void*);   // 0x00000001440571D0
void* sub_0000000144057860(void*, void*);   // 0x0000000144057860
bool sub_0000000144057D50(void*, void*);   // 0x0000000144057D50
void sub_000000014405D010(void*);   // 0x000000014405D010
void sub_000000014405D050(void*);   // 0x000000014405D050
void* sub_000000014405D530(void*);   // 0x000000014405D530
void* sub_000000014405D550(void*);   // 0x000000014405D550
void* sub_000000014405D570(void*);   // 0x000000014405D570
void* sub_0000000144060B40(void*);   // 0x0000000144060B40
void* sub_0000000144061290(void*, void*);   // 0x0000000144061290
int sub_000000014406E810(void*, void*, void*);   // 0x000000014406E810
int sub_0000000144075B10(void*, unsigned char);   // 0x0000000144075B10
void sub_0000000144075BB0(void*, unsigned char);   // 0x0000000144075BB0

// 0x00000001440551B0
unsigned char sub_00000001440551B0(Object_1440551B0* pArg1, void* pArg2, Object_1440551B0_2* pArg3)
{
    void* pLocal1 = &pArg1->n08;
    Object_1440551B0_1 tLocal2;
    sub_0000000144061290(pLocal1, &tLocal2);
    if (sub_0000000144057D50(&tLocal2, 0))
    {
        unsigned char nLocal3 = 0;
        sub_0000000144030B10(&tLocal2);
        return (unsigned char)nLocal3;
    }
    void* pLocal4 = sub_000000014405D570(&tLocal2);
    if (!((Interface_1440551B0*)pLocal4)->vf5())
    {
        void* pLocal5 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal5, 2, (void*)"FMOD is not initialized, read SoundEngine.h for how to setup the engine", 79);
        unsigned char nLocal6 = 0;
        sub_0000000144030B10(&tLocal2);
        return (unsigned char)nLocal6;
    }
    void* pLocal7 = 0;
    void* pLocal8 = (void*)32;
    void* pLocal9 = (void*)32;
    unsigned char aLocal10[144];
    strncpy((char*)aLocal10, (const char*)(&pArg3->n00), 32);
    *(bool*)&aLocal10[31] = 0;
    *(int*)((char*)&aLocal10 + 32) = 0;
    *(int*)((char*)&aLocal10 + 36) = pArg3->n20;
    *(long long*)((char*)&aLocal10 + 40) = (long long)sub_0000000144055510;
    *(long long*)((char*)&aLocal10 + 48) = 0;
    *(long long*)((char*)&aLocal10 + 56) = 0;
    *(long long*)((char*)&aLocal10 + 64) = (long long)sub_00000001440555B0;
    *(long long*)((char*)&aLocal10 + 72) = 0;
    *(int*)((char*)&aLocal10 + 80) = 0;
    *(long long*)((char*)&aLocal10 + 88) = 0;
    *(long long*)((char*)&aLocal10 + 96) = 0;
    *(long long*)((char*)&aLocal10 + 104) = 0;
    *(long long*)((char*)&aLocal10 + 112) = 0;
    *(int*)((char*)&aLocal10 + 120) = 0;
    *(int*)((char*)&aLocal10 + 124) = 0;
    *(long long*)((char*)&aLocal10 + 128) = (long long)sub_0000000144060B40(pArg2);
    void* pLocal11 = ((Object_1440551B0_3*)sub_000000014405D570(&tLocal2))->p18;
    int nLocal12 = sub_000000014406E810(pLocal11, aLocal10, &pLocal7);
    if (nLocal12 || !pLocal7)
    {
        void* pLocal13 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal13, 2, (void*)"Could not create a new DSP node", nLocal12);
        unsigned char nLocal14 = 0;
        sub_0000000144030B10(&tLocal2);
        return (unsigned char)nLocal14;
    }
    Object_1440551B0_4 tLocal15;
    sub_00000001440571D0(&tLocal15, pLocal7, (void*)sub_0000000144055690);
    pLocal7 = 0;
    void* pLocal16 = sub_000000014405D550(&tLocal15);
    sub_0000000144075B10(pLocal16, 0);
    void* pLocal17 = sub_000000014405D550(&tLocal15);
    sub_0000000144075BB0(pLocal17, 0);
    Object_1440551B0_5 tLocal19;
    void* pLocal18 = sub_0000000144055750(&tLocal19, &tLocal15);
    sub_0000000144057860(&((Object_1440551B0_6*)sub_000000014405D530(pArg2))->n10, pLocal18);
    sub_000000014405D010(&tLocal19);
    unsigned char nLocal20 = 1;
    sub_000000014405D050(&tLocal15);
    sub_0000000144030B10(&tLocal2);
    return (unsigned char)nLocal20;
}
