// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140601530;
struct Object_140601530_1;
struct Object_140603CC0;
struct Object_140606310;
struct Object_140606310_1;
struct Registry_1409A3300;
struct Setting_0000000140093760;
struct UNIT;
struct Object_140601530_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x96];
    unsigned char n99;                      // 0x99
    char _unk0x9A[0x2];
    short n9C;                              // 0x9C
    char _unk0x9E[0x4];
    unsigned char nA2;                      // 0xA2
    char _unk0xA3[0x12];
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
};
struct Object_140601530
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_140603CC0
{
    void* p00;                              // 0x00
    Object_140601530* p08;                  // 0x08
};
struct Object_140606310_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
#pragma pack(push, 1)
struct Object_140606310
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    void* p0C;                              // 0x0C
    char _unk0x14[0x10];
    int n24;                                // 0x24
    float f28;                              // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x13];
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned short n48;                     // 0x48
    char _unk0x4A[0x4];
    int n4E;                                // 0x4E
    char _unk0x52[0x18];
    void* p6A;                              // 0x6A
};
#pragma pack(pop)

extern int g_0000000149E87500;   // 0x0000000149E87500
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140421570();   // 0x0000000140421570
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
Setting_0000000140093760* sub_0000000140451D80();   // 0x0000000140451D80
void sub_00000001404AFDE0(UNIT*, void*);   // 0x00000001404AFDE0
void sub_0000000140603360(int, unsigned char);   // 0x0000000140603360
void sub_0000000140603CC0(Object_140603CC0*, int, int);   // 0x0000000140603CC0
void* sub_0000000140605750();   // 0x0000000140605750
void* sub_0000000140605CF0(int, void*);   // 0x0000000140605CF0
void sub_0000000140605FC0(void*, int, int, void*);   // 0x0000000140605FC0
float sub_0000000140606210(void*, int);   // 0x0000000140606210
void sub_0000000140606310(Object_140606310*, Object_140606310_1*);   // 0x0000000140606310
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void* sub_00000001406C3D80(void*, void*);   // 0x00000001406C3D80
void sub_00000001415628F0(D2ClientStrc*, void*);   // 0x00000001415628F0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140601530
void* sub_0000000140601530(int nArg1, UNIT* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    int nLocal1 = nArg1;
    if (g_0000000149E87500 == 0)
        return nullptr;
    Object_140603CC0 tLocal2;
    sub_00000001406C3D80(&tLocal2, (void*)"None");
    tLocal2.p08->n10 = nArg3;
    if (nLocal1 <= 0)
    {
        Object_140603CC0 tLocal3;
        tLocal3 = tLocal2;
        sub_0000000140603CC0(&tLocal3, 4, 8);
        return nullptr;
    }
    Object_140601530_1* pLocal4 = (Object_140601530_1*)sub_0000000140421DC0(nLocal1, nullptr, 0);
    if (!pLocal4)
    {
        LogWrite((char const*)"SoundEngine", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 834, (char const*)"Failed to find sound header %d", nArg1);
        Object_140603CC0 tLocal5;
        tLocal5 = tLocal2;
        sub_0000000140603CC0(&tLocal5, 2, 1);
        sub_000000014060AA00((Registry_1409A3300*)(&tLocal2.p08->n18), (void*)"<unknown>");
        return nullptr;
    }
    else
        sub_000000014060AA00((Registry_1409A3300*)(&tLocal2.p08->n18), &pLocal4->n02);
    if (!pLocal4->nB5 && !pLocal4->nB6)
    {
        Object_140603CC0 tLocal6;
        tLocal6 = tLocal2;
        sub_0000000140603CC0(&tLocal6, 2, 5);
        return nullptr;
    }
    Object_140606310* pLocal7 = nullptr;
    if (pLocal4->n9C)
    {
        pLocal7 = (Object_140606310*)sub_0000000140605CF0(nLocal1, nullptr);
        if (pLocal7)
        {
            Object_140603CC0 tLocal8;
            tLocal8 = tLocal2;
            sub_0000000140603CC0(&tLocal8, 3, 7);
        }
    }
    if (!pLocal7)
    {
        pLocal7 = (Object_140606310*)sub_0000000140605750();
        if (!pLocal7)
        {
            Object_140603CC0 tLocal9;
            tLocal9 = tLocal2;
            sub_0000000140603CC0(&tLocal9, 2, 3);
            return nullptr;
        }
        pLocal7->p6A = tLocal2.p00;
        int nLocal10 = sub_0000000140421570();
        pLocal7->n04 = nLocal1;
        pLocal7->n08 = nLocal1;
        pLocal7->n44 = nArg4;
        pLocal7->n40 = nLocal10 + nArg3 + pLocal4->n99;
        pLocal7->n4E = 0;
        pLocal7->n24 = 255;
        pLocal7->n48 = (unsigned short)pLocal4->nA2;
        Object_140606310_1 tLocal11;
        if (pArg2)
        {
            sub_0000000140605FC0(pArg2, nLocal1, nArg4, &tLocal11);
            sub_0000000140606310(pLocal7, &tLocal11);
            pLocal7->f28 = sub_0000000140606210(pArg2, nLocal1);
        }
        else
        {
            tLocal11.f00 = 0.0f;
            tLocal11.f04 = 0.0f;
            tLocal11.f08 = 0.0f;
            sub_0000000140606310(pLocal7, &tLocal11);
        }
    }
    if (pArg2 == UnitGetControl(sub_0000000140367E00()) && pArg2)
        pLocal7->n48 += 80;
    if (pArg2)
    {
        sub_00000001415628F0((D2ClientStrc*)(&pLocal7->n2C), pArg2);
        sub_00000001404AFDE0(pArg2, pLocal7->p0C);
    }
    if (sub_0000000142A47E70(sub_0000000140451D80()) && !nArg5)
        sub_0000000140603360(nLocal1, 0);
    return pLocal7->p0C;
}
