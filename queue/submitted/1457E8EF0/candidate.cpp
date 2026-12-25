// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall SysStringLen(void*);
struct Buffer;
struct Object_1457E8EF0;
struct Object_1457E8EF0_1;
struct Object_1457E8EF0_2;
struct Object_1457E8EF0_3;
struct Object_1457E8EF0_4;
struct Object_1457E8EF0_5;
struct Object_1457E8EF0
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_1457E8EF0_1
{
    long long _unk0x00[7];
};
struct Object_1457E8EF0_2
{
    void* _unk0x00[7];
};
struct Object_1457E8EF0_3
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_1457E8EF0_4
{
    void* _unk0x00[7];
};
struct Object_1457E8EF0_5
{
    void* _unk0x00[5];
};

extern char g_00000001494ABD53[];   // 0x00000001494ABD53
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_0000000144A51420(void*, void*, void*, void*);   // 0x0000000144A51420
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20
void* sub_00000001457E2ED0(void*, void*);   // 0x00000001457E2ED0
void sub_00000001457E89E0(void*, void*, void*);   // 0x00000001457E89E0
void sub_00000001457F1050(void*);   // 0x00000001457F1050

// 0x00000001457E8EF0
void* sub_00000001457E8EF0(Object_1457E8EF0* pArg1, void* pArg2, void* pArg3)
{
    if (!*(volatile bool*)&pArg1->n2C)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg2, g_00000001494ABD53, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg2;
    }
    unsigned char nLocal3;
    void* pLocal2 = sub_000000014337AD30(&nLocal3);
    Object_1457E8EF0_1 tLocal5;
    void* pLocal4 = sub_00000001433B29D0(sub_00000001457E2ED0(&tLocal5, pArg3));
    Object_1457E8EF0_2 tLocal6;
    sub_000000014337AD40(&tLocal6, pLocal4, pLocal2);
    Object_1457E8EF0_3 tLocal7;
    sub_00000001457E89E0(pArg1, &tLocal7, &tLocal6);
    sub_000000014337E900(&tLocal6);
    sub_000000014337E900(&tLocal5);
    unsigned char nLocal9;
    void* pLocal8 = sub_000000014337AD30(&nLocal9);
    void* pLocal10 = (void*)(unsigned long long)(unsigned int)SysStringLen(tLocal7.p08);
    Object_1457E8EF0_4 tLocal11;
    sub_0000000144A51420(&tLocal11, tLocal7.p08, pLocal10, pLocal8);
    Object_1457E8EF0_5 tLocal12;
    sub_00000001457E2E20(&tLocal12, &tLocal11);
    sub_0000000140335390(pArg2, &tLocal12);
    FreeBuffer(*(Buffer*)(&tLocal12));
    sub_000000014337E900(&tLocal11);
    sub_00000001457F1050(&tLocal7);
    return pArg2;
}
