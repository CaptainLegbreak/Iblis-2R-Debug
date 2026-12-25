// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
struct Buffer;
struct Object_14038C1A0;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_14503C8B0;
struct Object_145127C30;
struct Object_145127CD0;
struct Object_1452FA310;
struct Object_1452FA310_1;
struct Object_1452FA310_2;
struct Object_1452FA310_3;
struct Object_1452FA310_4;
struct Object_1452FA310_5;
struct Object_1452FA310_6;
struct Object_1452FA310_7;
struct Object_1452FA310_8;
struct Object_1452FA310_9;
struct Object_1452FA310_10;
struct Object_1452FA310_11;
struct Object_1452FA310_12;
struct Object_1452FA310_13;
struct Object_1452FA310_14;
struct Object_1452FA310_15;
struct Object_1452FA310_16;
struct Object_1452FA310
{
    long long _unk0x00[5];
};
struct Object_1452FA310_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_1452FA310_2
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[1];
};
struct Object_1452FA310_3
{
    long long _unk0x00[18];
};
struct Object_1452FA310_4
{
    void* _unk0x00[4];
};
struct Object_1452FA310_5
{
    void* _unk0x00[4];
};
struct Object_1452FA310_6
{
    void* _unk0x00[4];
};
struct Object_1452FA310_7
{
    void* _unk0x00[4];
};
struct Object_1452FA310_8
{
    void* _unk0x00[4];
};
struct Object_1452FA310_9
{
    void* _unk0x00[4];
};
struct Object_1452FA310_10
{
    long long _unk0x00[5];
};
struct Object_1452FA310_11
{
    long long _unk0x00[5];
};
struct Object_1452FA310_12
{
    long long _unk0x00[5];
};
struct Object_1452FA310_13
{
    long long _unk0x00[5];
};
struct Object_1452FA310_14
{
    long long _unk0x00[5];
};
struct Object_1452FA310_15
{
    long long _unk0x00[5];
};
struct Object_1452FA310_16
{
    long long _unk0x00[66];
};

extern char g_00000001493C87B8[];   // 0x00000001493C87B8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
int sub_0000000141966340(void*);   // 0x0000000141966340
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void Trap();   // 0x00000001450398C0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_0000000145127C30(Object_145127C30*, void*, void*);   // 0x0000000145127C30
void sub_0000000145127CD0(Object_145127CD0*);   // 0x0000000145127CD0
void sub_00000001451B0360(void*, void*, void*);   // 0x00000001451B0360
void* sub_00000001452F5A30(void*);   // 0x00000001452F5A30
void sub_00000001452FAD10(void*, int);   // 0x00000001452FAD10
bool sub_00000001452FAEE0(void*);   // 0x00000001452FAEE0
void sub_00000001452FAFE0(void*, void*, int, int);   // 0x00000001452FAFE0
void* sub_0000000145311F30(void*);   // 0x0000000145311F30

// 0x00000001452FA310
void* sub_00000001452FA310(Object_1452FA310_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1452FA310 tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"FileLogger", (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_0000000145127C30((Object_145127C30*)pArg1, pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    pArg1->p00 = g_00000001493C87B8;
    void* pLocal3 = &pArg1->n38;
    sub_00000001452FAD10(pLocal3, 1);
    Object_1452FA310_2 tLocal4;
    sub_00000001452F5A30(&tLocal4);
    Object_1452FA310_3 tLocal5;
    sub_0000000140A18E40(&tLocal5, 16, 1);
    Object_1452FA310_4 tLocal7;
    void* pLocal6 = sub_0000000144B0BEA0(sub_000000014503C8B0(&tLocal5, (Object_14503C8B0*)sub_000000014503D3D0(&tLocal7, &tLocal4, 0, (void*)2, 48)), 45);
    Object_1452FA310_5 tLocal9;
    void* pLocal8 = sub_000000014503D3D0(&tLocal9, &tLocal4.n04, 0, (void*)2, 48);
    void* pLocal10 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal6, (Object_14503C8B0*)pLocal8), 45);
    Object_1452FA310_6 tLocal12;
    void* pLocal11 = sub_000000014503D3D0(&tLocal12, &tLocal4.n08, 0, (void*)2, 48);
    void* pLocal13 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal10, (Object_14503C8B0*)pLocal11), 32);
    Object_1452FA310_7 tLocal15;
    void* pLocal14 = sub_000000014503D3D0(&tLocal15, &tLocal4.n0C, 0, (void*)2, 48);
    void* pLocal16 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal13, (Object_14503C8B0*)pLocal14), 46);
    Object_1452FA310_8 tLocal18;
    void* pLocal17 = sub_000000014503D3D0(&tLocal18, &tLocal4.n10, 0, (void*)2, 48);
    void* pLocal19 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal16, (Object_14503C8B0*)pLocal17), 46);
    Object_1452FA310_9 tLocal21;
    void* pLocal20 = sub_000000014503D3D0(&tLocal21, &tLocal4.n14, 0, (void*)2, 48);
    sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal19, (Object_14503C8B0*)pLocal20), 32);
    Object_1452FA310_10 tLocal22;
    D2Value1414FAA90Strc(&tLocal22, pArg4);
    Object_1452FA310_11 tLocal24;
    void* pLocal23 = sub_0000000140A26150((Object_140A26150*)(&tLocal5), &tLocal24);
    unsigned char nLocal26;
    Object_1452FA310_12 tLocal25;
    sub_00000001403353E0(&tLocal25, (void const*)"%DATETIME%", (unsigned long long)sub_0000000140335370(&nLocal26));
    sub_00000001451B0360(&tLocal22, &tLocal25, pLocal23);
    FreeBuffer(*(Buffer*)(&tLocal25));
    FreeBuffer(*(Buffer*)(&tLocal24));
    unsigned char nLocal28;
    Object_1452FA310_13 tLocal27;
    sub_00000001403353E0(&tLocal27, (void const*)"%SERVICE%", (unsigned long long)sub_0000000140335370(&nLocal28));
    sub_00000001451B0360(&tLocal22, &tLocal27, pArg3);
    FreeBuffer(*(Buffer*)(&tLocal27));
    Object_1452FA310_14 tLocal29;
    InlineString16(&tLocal29);
    if (sub_000000014033E540(pArg4, (void*)":", 0) == (void*)-1)
    {
        Object_1452FA310_15 tLocal30;
        String_000000014005D040(&tLocal29, sub_0000000145311F30(&tLocal30));
        FreeBuffer(*(Buffer*)(&tLocal30));
    }
    sub_000000014038C1A0(&tLocal29, (Object_14038C1A0*)(&tLocal22));
    Object_1452FA310_16 tLocal32;
    int nLocal31 = sub_0000000141966340(&tLocal32);
    void* pLocal33 = sub_000000014033DC20(&tLocal29);
    if (MultiByteToWideChar(0xFDE9, 0, pLocal33, -1, &tLocal32, nLocal31))
    {
        void* pLocal34 = &pArg1->n38;
        sub_00000001452FAFE0(pLocal34, &tLocal32, 2, 64);
    }
    if (!sub_00000001452FAEE0(&pArg1->n38))
    {
        if ("Unable to open log file")
        {
            Trap();
        }
    }
    else
    {
        sub_0000000145127CD0((Object_145127CD0*)pArg1);
    }
    FreeBuffer(*(Buffer*)(&tLocal29));
    FreeBuffer(*(Buffer*)(&tLocal22));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal5));
    return pArg1;
}
