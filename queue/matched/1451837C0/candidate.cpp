// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetComputerNameW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Buffer;
struct Object_1451837C0;
struct Object_1451837C0_1;
struct Object_1451837C0_2;
struct Object_1451837C0_3;
struct Object_1451837C0
{
    long long _unk0x00[64];
};
struct Object_1451837C0_1
{
    char _unk0x00[0x28];
};
struct Object_1451837C0_2
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1451837C0_3
{
    char _unk0x00[0x30];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014087FFB0(void*, void*, unsigned char, void*);   // 0x000000014087FFB0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void* sub_00000001451743D0(void*);   // 0x00000001451743D0

// 0x00000001451837C0
void* sub_00000001451837C0(void* pArg1, unsigned char nArg2)
{
    int nLocal1 = 255;
    Object_1451837C0 tLocal2;
    if (!GetComputerNameW(&tLocal2, &nLocal1))
    {
        unsigned char nLocal3;
        String_143E5C680(pArg1, (void const*)"", (unsigned long long)Allocator_143E5C680(&nLocal3));
        return pArg1;
    }
    int nLocal13 = WideCharToMultiByte(0xFDE9, 0, &tLocal2, nLocal1, 0, 0, 0, 0);
    if (nLocal13)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(length != 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Host.cpp", 37);
        sub_0000000144FEBC80();
    }
    Object_1451837C0_1 tLocal4;
    unsigned char nLocal6;
    sub_000000014087FFB0(&tLocal4, (void*)(long long)nLocal13, 0, Allocator_143E5C680(&nLocal6));
    int nLocal7 = (int)(long long)sub_000000014033EFC0(&tLocal4);
    void* pLocal8 = sub_000000014033DF70(&tLocal4);
    int nLocal9 = nLocal1;
    WideCharToMultiByte(0xFDE9, 0, &tLocal2, nLocal9, pLocal8, nLocal7, 0, 0);
    if (nArg2)
    {
        Object_1451837C0_2 tLocal10;
        Array_14107D940(&tLocal10);
        unsigned char nLocal12;
        Object_1451837C0_3 tLocal11;
        String_143E5C680(&tLocal11, (void const*)".", (unsigned long long)Allocator_143E5C680(&nLocal12));
        sub_00000001451257F0(&tLocal4, &tLocal10, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal11));
        D2Value1414FAA90Strc(pArg1, sub_00000001451743D0(&tLocal10));
        ((SharedPtr_141472710*)(&tLocal10))->SharedPtr_141472710::~SharedPtr_141472710();
        FreeBuffer(*(Buffer*)(&tLocal4));
        return pArg1;
    }
    sub_0000000140335390(pArg1, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg1;
}
