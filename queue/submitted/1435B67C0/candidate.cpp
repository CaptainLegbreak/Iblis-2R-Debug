// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_143594830;
struct Object_143594830_1;
struct Object_1435BCC20;
struct Object_1435B67C0;
struct Object_1435B67C0_1;
struct Object_1435B67C0_2;
struct Object_1435B67C0_3;
struct Object_1435B67C0_4;
struct Object_1435B67C0_5;
struct Object_1435B67C0_6;
struct Object_1435B67C0_7;
struct Object_1435B67C0_8;
struct Object_1435B67C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x13];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xF];
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    int n48;                            // 0x48
};
struct Object_1435B67C0_1
{
    char _unk0x00[0x10];
    Object_1435B67C0_2* p10;            // 0x10
    char _unk0x18[0xD0];
    unsigned char nE8;                  // 0xE8
};
struct Object_1435B67C0_2
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_1435B67C0_3
{
    long long _unk0x00[2];
};
struct alignas(8) Object_1435B67C0_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    int n48;                            // 0x48
    int _unk0x4C;
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    int n70;                            // 0x70
    int _unk0x74;
};
struct Object_1435B67C0_5
{
    long long _unk0x00[5];
};
struct Object_1435B67C0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B67C0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1435B67C0_8
{
    char _unk0x00[0x29];
    unsigned char n29;                  // 0x29
};

struct Object_1435C7EF0
{
    void sub_00000001435C7EF0();   // 0x00000001435C7EF0
    void* _unk0x00[1];
};
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_00000001405030E0(Object_1405030E0*, Object_1405030E0_1*);   // 0x00000001405030E0
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
bool sub_0000000143594830(Object_143594830_1*, Object_143594830*, void*);   // 0x0000000143594830
int sub_00000001435960C0(void*);   // 0x00000001435960C0
void* sub_00000001435BCC20(Object_1435BCC20*);   // 0x00000001435BCC20
void sub_00000001435C80B0(void*, void*);   // 0x00000001435C80B0
void sub_00000001435C81D0(void*, void*);   // 0x00000001435C81D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B67C0
bool sub_00000001435B67C0(Object_1435B67C0_1* pArg1, Object_1435B67C0* pArg2, void* pArg3, void* pArg4, Object_1435B67C0_6* pArg5)
{
    if (pArg2->n48 == 2)
    {
        return false;
    }
    Object_1435B67C0_4 tLocal1;
    if (pArg2->n48 == 1)
    {
        sub_0000000143532BF0(&pArg1->p10->n2A8, (void*)"batch_make_resident.partially_resident", (void*)1, 1.0f);
        *(Object_1435B67C0_3*)(&tLocal1.n10) = *(Object_1435B67C0_3*)(&pArg2->n1C);
        tLocal1.n20 = pArg2->n2C;
        tLocal1.p28 = pArg2->p30;
        tLocal1.p30 = 0;
        sub_00000001435C80B0(&pArg1->nE8, &tLocal1.n10);
        return true;
    }
    Object_1435B67C0_8* pLocal2 = (Object_1435B67C0_8*)sub_00000001435BCC20((Object_1435BCC20*)pArg3);
    if (!sub_0000000143594830((Object_143594830_1*)pArg1->p10, (Object_143594830*)(&pArg2->n08), pLocal2))
    {
        ((Object_1435C7EF0*)pArg3)->sub_00000001435C7EF0();
        *(Object_1435B67C0_3*)(&tLocal1.n38) = *(Object_1435B67C0_3*)(&pArg2->n1C);
        tLocal1.n48 = pArg2->n2C;
        tLocal1.p50 = pArg2->p30;
        tLocal1.p58 = 0;
        sub_00000001435C80B0(&pArg1->nE8, &tLocal1.n38);
        return true;
    }
    if (bcIsStrNullOrEmpty((char*)pArg2->p30))
    {
        Object_1435B67C0_5 tLocal3;
        sub_000000014355BE40(&tLocal3, &pArg2->n1C);
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 521, "Missing e-spec for patchable file with key %s.", &tLocal3);
        }
        ((Object_1435C7EF0*)pArg3)->sub_00000001435C7EF0();
        *(Object_1435B67C0_3*)(&tLocal1.n60) = *(Object_1435B67C0_3*)(&pArg2->n1C);
        tLocal1.n70 = pArg2->n2C;
        void* pLocal4 = pArg2->p30;
        void* pLocal5 = 0;
        sub_00000001435C80B0(&pArg1->nE8, &tLocal1.n60);
        return true;
    }
    tLocal1.p00 = pArg2;
    tLocal1.n08 = sub_00000001435960C0(pArg3) - 1;
    sub_00000001435C81D0(pArg4, &tLocal1);
    pArg5->n00 = ((Object_1435B67C0_7*)sub_00000001405030E0((Object_1405030E0*)pArg5, (Object_1405030E0_1*)(&pLocal2->n29)))->n00;
    return true;
}
