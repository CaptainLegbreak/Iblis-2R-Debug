// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegQueryValueExW(void*, void*, int, void*, void*, void*);
struct Buffer;
struct Object_1457E65C0;
struct Object_1457E65C0_1;
struct Object_1457E65C0_2;
struct Object_1457E65C0_3;
struct Object_1457E65C0_4;
struct Object_1457E65C0
{
    void* _unk0x00[5];
};
struct Object_1457E65C0_1
{
    void* _unk0x00[7];
};
struct Object_1457E65C0_2
{
    void* p00;                          // 0x00
};
struct Object_1457E65C0_3
{
    void* _unk0x00[7];
};
struct Object_1457E65C0_4
{
    void* _unk0x00[5];
};

extern unsigned short g_00000001494ABC9C;   // 0x00000001494ABC9C
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20
void* sub_00000001457E2ED0(void*, void*);   // 0x00000001457E2ED0
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40

// 0x00000001457E65C0
void* sub_00000001457E65C0(Object_1457E65C0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1457E65C0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg4);
    if (sub_00000001457E5D40(pArg1))
    {
        int nLocal2 = 1;
        int nLocal3 = 0x800;
        unsigned short aLocal8[1024] = { g_00000001494ABC9C };
        Object_1457E65C0_1 tLocal5;
        void* pLocal4 = sub_00000001433B29D0(sub_00000001457E2ED0(&tLocal5, pArg3));
        void* pLocal6 = pArg1->p00;
        int nLocal7 = RegQueryValueExW(pLocal6, pLocal4, 0, &nLocal2, &aLocal8[0], &nLocal3);
        sub_000000014337E900(&tLocal5);
        if (!nLocal7)
        {
            Object_1457E65C0_3 tLocal9;
            unsigned char nLocal10;
            sub_000000014337AD40(&tLocal9, aLocal8, sub_000000014337AD30(&nLocal10));
            Object_1457E65C0_4 tLocal11;
            String_000000014005D040(&tLocal1, sub_00000001457E2E20(&tLocal11, &tLocal9));
            FreeBuffer(*(Buffer*)(&tLocal11));
            sub_000000014337E900(&tLocal9);
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
