// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(void*);
struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_14503C8B0;
struct Object_14511D670;
struct Object_145182410;
struct Object_1451810A0;
struct Object_1451810A0_1;
struct Object_1451810A0_2;
struct Object_1451810A0_3;
struct Object_1451810A0_4;
struct Object_1451810A0_5;
struct Object_1451810A0_6;
struct Object_1451810A0_7;
struct Object_1451810A0_8;
struct Object_1451810A0_9;
struct Object_1451810A0_10;
struct Object_1451810A0_11;
struct Object_1451810A0_12;
struct Object_1451810A0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x2F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
};
#pragma pack(push, 1)
struct Object_1451810A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    int n88;                            // 0x88
};
#pragma pack(pop)
struct Object_1451810A0_2
{
    long long _unk0x00[2];
};
struct Object_1451810A0_3
{
    long long _unk0x00[18];
};
struct Object_1451810A0_4
{
    long long _unk0x00[4];
};
struct Object_1451810A0_5
{
    long long _unk0x00[4];
};
struct Object_1451810A0_6
{
    long long _unk0x00[4];
};
struct Object_1451810A0_7
{
    long long _unk0x00[4];
};
struct Object_1451810A0_8
{
    long long _unk0x00[4];
};
struct Object_1451810A0_9
{
    long long _unk0x00[5];
};
struct Object_1451810A0_10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
};
struct Object_1451810A0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_1451810A0_12
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
struct Str_1451810A0;
struct Stream_1451810A0;
Stream_1451810A0& operator<<(Stream_1451810A0&, const Str_1451810A0&);   // 0x00000001403BD140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Stream_140A18E40
{
    Stream_140A18E40(int, int);   // 0x0000000140A18E40
};
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_000000014511D670(Object_14511D670*);   // 0x000000014511D670
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145181D10(void*, void*, void*, void*);   // 0x0000000145181D10
void sub_00000001451822F0(void*);   // 0x00000001451822F0
void sub_00000001451823B0(void*, void*);   // 0x00000001451823B0
void* sub_0000000145182410(void*, Object_145182410*);   // 0x0000000145182410
bool sub_00000001451824A0(void*);   // 0x00000001451824A0
void sub_00000001451827F0(void*);   // 0x00000001451827F0
void* sub_00000001452F5A30(void*);   // 0x00000001452F5A30

struct Fill_14503D3D0
{
    void* a00[4];
};
struct Handle_1451810A0
{
    void* p00;
    void* p08;
};
struct Time_1452F5A30
{
    Time_1452F5A30() = default;
    Time_1452F5A30(const Time_1452F5A30&);
    int n00;
    int n04;
    int n08;
    int n0C;
    int n10;
    int n14;
    int n18;
    int n1C;
};
// 0x00000001451810A0
void sub_00000001451810A0(Object_1451810A0* pArg1, Object_1451810A0_10* pArg2)
{
    int tLocal1_0;
    int tLocal1_4;
    void* tLocal1_8;
    void* tLocal1_10;
    void* tLocal1_18;
    void* tLocal1_20;
    void* tLocal1_28;
    void* tLocal1_30;
    void* tLocal1_38;
    void* tLocal1_40;
    void* tLocal1_48;
    void* tLocal1_50;
    void* tLocal1_58;
    void* tLocal1_60;
    void* tLocal1_68;
    void* tLocal1_70;
    void* tLocal1_78;
    void* tLocal1_80;
    Time_1452F5A30 tTime;
    if (sub_00000001403975D0(sub_000000014511D670((Object_14511D670*)(&pArg1->n98))))
    {
        if (sub_00000001451824A0(&pArg1->nC8))
        {
            sub_00000001451827F0(&pArg1->nC8);
        }
    }
    else
    {
        if (!sub_00000001451824A0(&pArg1->nC8) && !pArg1->nD8)
        {
            pArg1->nD8 = 1;
            tLocal1_8 = sub_000000014511D670((Object_14511D670*)(&pArg1->n98));
            tLocal1_10 = pArg1->p38;
            Handle_1451810A0 tLocal2;
            sub_00000001451823B0(&pArg1->nC8, sub_0000000145181D10(&tLocal2, tLocal1_10, &pArg1->n40, tLocal1_8));
            sub_00000001451822F0(&tLocal2);
            pArg1->nD8 = 0;
        }
    }
    sub_00000001452F5A30(&tTime.n00);
    Object_1451810A0_3 tLocal3;
    ((Stream_140A18E40*)(&tLocal3))->Stream_140A18E40::Stream_140A18E40(16, 1);
    tLocal1_20 = sub_0000000145039AC0(sub_0000000140A1BFF0(&tLocal3, tTime.n00), (void*)"-");
    Fill_14503D3D0 tLocal4;
    tLocal1_18 = sub_000000014503D3D0(&tLocal4, &tTime.n04, 0, (void*)2, 48);
    tLocal1_30 = sub_0000000145039AC0(sub_000000014503C8B0(tLocal1_20, (Object_14503C8B0*)tLocal1_18), (void*)"-");
    Fill_14503D3D0 tLocal6;
    tLocal1_28 = sub_000000014503D3D0(&tLocal6, &tTime.n08, 0, (void*)2, 48);
    tLocal1_40 = sub_0000000145039AC0(sub_000000014503C8B0(tLocal1_30, (Object_14503C8B0*)tLocal1_28), (void*)" ");
    Fill_14503D3D0 tLocal8;
    tLocal1_38 = sub_000000014503D3D0(&tLocal8, &tTime.n0C, 0, (void*)2, 48);
    tLocal1_50 = sub_0000000144B0BEA0(sub_000000014503C8B0(tLocal1_40, (Object_14503C8B0*)tLocal1_38), 58);
    Fill_14503D3D0 tLocal10;
    tLocal1_48 = sub_000000014503D3D0(&tLocal10, &tTime.n10, 0, (void*)2, 48);
    tLocal1_60 = sub_0000000144B0BEA0(sub_000000014503C8B0(tLocal1_50, (Object_14503C8B0*)tLocal1_48), 58);
    Fill_14503D3D0 tLocal12;
    tLocal1_58 = sub_000000014503D3D0(&tLocal12, &tTime.n14, 0, (void*)2, 48);
    tLocal1_70 = sub_0000000144B0BEA0(sub_000000014503C8B0(tLocal1_60, (Object_14503C8B0*)tLocal1_58), 46);
    tLocal1_0 = tTime.n18 / 1000;
    Fill_14503D3D0 tLocal15;
    tLocal1_68 = sub_000000014503D3D0(&tLocal15, &tLocal1_0, 0, (void*)3, 48);
    sub_0000000144B0BEA0(sub_000000014503C8B0(tLocal1_70, (Object_14503C8B0*)tLocal1_68), 32);
    sub_0000000144B0BEA0(sub_0000000144B0BEA0(&tLocal3, ((unsigned char*)((void*)" DINWF"))[pArg2->n08]), 32);
    sub_0000000144B0BEA0(&tLocal3, 91);
    if (((Object_1451810A0_11*)sub_000000014511DF30(&pArg1->n78))->n00 && !sub_00000001403975D0(&pArg1->n40))
    {
        sub_0000000144B0BEA0(sub_00000001403BD140(&tLocal3, &pArg1->n40), 58);
    }
    tLocal1_78 = sub_0000000145039AC0(sub_00000001403BD140(&tLocal3, &pArg2->n10), (void*)"] [");
    tLocal1_80 = sub_0000000145039AC0(&(*(Stream_1451810A0*)sub_0000000145039AC0(sub_0000000145182410(sub_0000000145039AC0(sub_000000014487F600(tLocal1_78, (char*)pArg1 - 8), (void*)"] "), (Object_145182410*)pArg2), (void*)" - ") << (Str_1451810A0&)pArg2->n38), (void*)"(");
    tLocal1_4 = pArg2->n60;
    sub_0000000145039AC0(sub_0000000145039AC0(sub_0000000144A359F0(tLocal1_80, tLocal1_4), (void*)")"), (void*)"\r\n");
    Object_1451810A0_12 tLocal16;
    OutputDebugStringA(c_str(sub_0000000140A26150((Object_140A26150*)(&tLocal3), &tLocal16)));
    FreeBuffer(*(Buffer*)(&tLocal16));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal3));
}
