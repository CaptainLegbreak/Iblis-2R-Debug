// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowLongW(void*, int, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowPos(void*, int, int, int, int, int, int);
struct Object_140539230;
struct Object_1436EE110;
struct Object_1436EE110_1;
struct Object_1436EE110_2;
struct Object_1436EE110_3;
struct Object_1436EE110_4;
#pragma pack(push, 1)
struct Object_1436EE110
{
    char _unk0x00[0x34];
    void* p34;                          // 0x34
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3F];
    int n7C;                            // 0x7C
    char _unk0x80[0x3B];
    unsigned char nBB;                  // 0xBB
};
#pragma pack(pop)
struct Object_1436EE110_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_1436EE110_2
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_1436EE110_3
{
    void* _unk0x00[2];
};
struct Object_1436EE110_4
{
    void* _unk0x00[2];
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void sub_00000001436EC7B0(void*, void*);   // 0x00000001436EC7B0
void* sub_00000001436ECA00(void*, void*);   // 0x00000001436ECA00
void* sub_00000001436EDC40(void*);   // 0x00000001436EDC40
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
float sub_00000001436FEAF0(void*);   // 0x00000001436FEAF0
float sub_00000001436FEB30(void*);   // 0x00000001436FEB30

// 0x00000001436EE110
void sub_00000001436EE110(void* pArg1, int nArg2)
{
    Object_1436EE110* pLocal1 = (Object_1436EE110*)sub_00000001436F34F0(pArg1);
    GetClientRect(sub_0000000140340ED0(pArg1), &pLocal1->n3C);
    Object_1436EE110_1 tLocal2;
    GetWindowRect(sub_0000000140340ED0(pArg1), &tLocal2);
    void* pLocal3;
    sub_0000000140539230((Object_140539230*)(&pLocal3), tLocal2.n00, tLocal2.n04);
    pLocal1->p34 = pLocal3;
    pLocal1->nBB = 1;
    int nLocal4 = GetWindowLongW(sub_0000000140340ED0(pArg1), -16);
    nLocal4 &= 0xFF30FFFF;
    nLocal4 |= 0x80000000;
    int nLocal5 = GetWindowLongW(sub_0000000140340ED0(pArg1), -20);
    nLocal5 &= 0xFFFFFCFF;
    SetWindowLongW(sub_0000000140340ED0(pArg1), -16, nLocal4);
    SetWindowLongW(sub_0000000140340ED0(pArg1), -20, nLocal5);
    pLocal1->nBB = 0;
    int nLocal6 = pLocal1->n7C;
    pLocal1->n7C = nArg2;
    void* pLocal7 = sub_00000001436EDC40(pArg1);
    Object_1436EE110_2 tLocal8;
    sub_00000001436EC7B0(pLocal7, &tLocal8);
    Object_1436EE110_3 tLocal10;
    int nLocal9 = (int)sub_00000001436FEB30(sub_00000001436ECA00(pLocal7, &tLocal10));
    Object_1436EE110_4 tLocal12;
    int nLocal11 = (int)sub_00000001436FEAF0(sub_00000001436ECA00(pLocal7, &tLocal12));
    void* pLocal13 = sub_0000000140340ED0(pArg1);
    SetWindowPos(pLocal13, 0, nLocal11, nLocal9, tLocal8.n08, tLocal8.n0C, 32);
    if (nLocal6 != pLocal1->n7C)
    {
        sub_00000001436F0FF0(pArg1, 28, (void*)(long long)pLocal1->n7C, (void*)(long long)nLocal6, 0, 0);
    }
}
