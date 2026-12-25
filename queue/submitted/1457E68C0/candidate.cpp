// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExA(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall RegQueryValueExW(void*, void*, int, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall RegCloseKey(void*);
struct Buffer;
struct Object_1457E68C0;
struct Object_1457E68C0_1;
struct Object_1457E68C0_2;
struct Object_1457E68C0_3;
struct Object_1457E68C0
{
    void* _unk0x00[5];
};
struct Object_1457E68C0_1
{
    void* _unk0x00[7];
};
struct Object_1457E68C0_2
{
    void* _unk0x00[7];
};
struct Object_1457E68C0_3
{
    void* _unk0x00[5];
};

extern unsigned short g_00000001494ABCC0;   // 0x00000001494ABCC0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20
void* sub_00000001457E2ED0(void*, void*);   // 0x00000001457E2ED0

// 0x00000001457E68C0
void* sub_00000001457E68C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1457E68C0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg4);
    void* pLocal2;
    int nLocal3;
    if (sub_00000001403975D0(pArg5))
    {
        pLocal2 = pArg2;
        nLocal3 = 0;
    }
    else
    {
        nLocal3 = RegOpenKeyExA(pArg2, c_str(pArg5), 0, 1, &pLocal2);
    }
    if (!nLocal3)
    {
        int nLocal4 = 1;
        int nLocal5 = 0x800;
        unsigned short aLocal9[1024] = { g_00000001494ABCC0 };
        Object_1457E68C0_1 tLocal7;
        void* pLocal6 = sub_00000001433B29D0(sub_00000001457E2ED0(&tLocal7, pArg3));
        void* pLocal8 = pLocal2;
        nLocal3 = RegQueryValueExW(pLocal8, pLocal6, 0, &nLocal4, &aLocal9[0], &nLocal5);
        sub_000000014337E900(&tLocal7);
        if (!nLocal3)
        {
            Object_1457E68C0_2 tLocal10;
            unsigned char nLocal11;
            sub_000000014337AD40(&tLocal10, aLocal9, sub_000000014337AD30(&nLocal11));
            Object_1457E68C0_3 tLocal12;
            String_000000014005D040(&tLocal1, sub_00000001457E2E20(&tLocal12, &tLocal10));
            FreeBuffer(*(Buffer*)(&tLocal12));
            sub_000000014337E900(&tLocal10);
        }
        if (!sub_00000001403975D0(pArg5))
        {
            RegCloseKey(pLocal2);
        }
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
