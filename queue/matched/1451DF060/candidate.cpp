// iblis: std:c++17
#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExA(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall RegQueryValueExA(void*, void*, int, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall RegCloseKey(void*);
extern "C" __declspec(dllimport) void __stdcall GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) void __stdcall GetVolumeInformationW(void*, int, int, void*, void*, void*, void*, int);
struct Buffer;
struct Element_1403C02D0;
struct Made_140FE5DD0;
struct Made_1451E0E40;
struct Made_1451E0E80;
struct Object_1403353E0;
struct Object_1451DF060;
struct Object_1451DF060_1;
struct Object_1451DF060_2;
struct Object_1451DF060_3;
struct Object_1451DF060_4;
struct Object_1451DF060_5;
struct Object_1451DF060_6;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Made_1451E0E40
{
    Made_1451E0E40(const int&);   // 0x00000001451E0E40
    // iblis: differs a constructor
    int nValue;
};
struct Made_1451E0E80
{
    Made_1451E0E80(const int&);   // 0x00000001451E0E80
    int nValue;
};
struct Object_1451DF060
{
    void* _unk0x00[3];
};
struct Object_1451DF060_1
{
    long long _unk0x00[5];
};
struct Object_1451DF060_2
{
    long long _unk0x00[5];
};
struct Object_1451DF060_3
{
    long long _unk0x00[5];
};
struct Object_1451DF060_4
{
    long long _unk0x00[5];
};
struct Object_1451DF060_5
{
    long long _unk0x00[5];
};
struct Object_1451DF060_6
{
    long long _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
struct Class_1403BD260
{
    void* _unk0x00[1];
};
bool operator==(const Class_1403BD260&, const char*);   // 0x00000001403BD260
// iblis: differs a function of two operands
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
extern char g_000000014939B1E2[];   // 0x000000014939B1E2
extern char g_000000014939B1E3[];   // 0x000000014939B1E3
extern char g_000000014939B1E6[];   // 0x000000014939B1E6
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* begin(void*);   // 0x00000001403B7FC0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403C2980(void*);   // 0x00000001403C2980
void* sub_00000001403C34C0(void*);   // 0x00000001403C34C0
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_000000014376FA00(void*, int);   // 0x000000014376FA00
void* sub_000000014509C6E0(void*, void*, Object_1403353E0);   // 0x000000014509C6E0
// iblis: differs an object is passed by value
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void* sub_000000014515C850(void*, void*);   // 0x000000014515C850
void* sub_00000001451A2A70(void*, unsigned char);   // 0x00000001451A2A70
int sub_00000001451E0C20(const Made_1451E0E40&);   // 0x00000001451E0C20
// iblis: differs an object made on the spot is handed on
int sub_00000001451E0C50(const Made_1451E0E80&);   // 0x00000001451E0C50
// iblis: differs an object made on the spot is handed on
void* sub_00000001451E1CF0(void*, void*, void*);   // 0x00000001451E1CF0
void sub_00000001459EE410(void*, void*, void*);   // 0x00000001459EE410

// 0x00000001451DF060
void* sub_00000001451DF060(void* pArg1)
{
    Object_1451DF060 tLocal1;
    Array_14107D940(&tLocal1);
    unsigned char nLocal3;
    Object_1451DF060_1 tLocal2;
    String_143E5C680(&tLocal2, (void const*)"\\", (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_1451DF060_2 tLocal4;
    unsigned char nLocal5;
    String_143E5C680(&tLocal4, (void const*)"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Cryptography\\MachineGuid", (unsigned long long)Allocator_143E5C680(&nLocal5));
    sub_00000001451257F0(&tLocal4, &tLocal1, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal2));
    if (sub_00000001403B8000(&tLocal1) < (void*)(long long)sub_0000000140FE3A60(Made_140FE5DD0(2)))
    {
        unsigned char nLocal6;
        String_143E5C680(pArg1, g_000000014939B1E2, (unsigned long long)Allocator_143E5C680(&nLocal6));
        ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
        return pArg1;
    }
    void* pLocal7 = (void*)0xFFFFFFFF80000001ULL;
    if ((*(Class_1403BD260*)&((Vector_1403C02D0*)(&tLocal1))->operator[](0) == "HKEY_LOCAL_MACHINE"))
    {
        pLocal7 = (void*)0xFFFFFFFF80000002ULL;
    }
    Object_1451DF060_3 tLocal8;
    D2Value1414FAA90Strc(&tLocal8, sub_00000001403C2980(&tLocal1));
    sub_000000014515C850(&tLocal1, begin(&tLocal1));
    sub_00000001403C34C0(&tLocal1);
    unsigned char nLocal10;
    Object_1451DF060_4 tLocal9;
    sub_000000014509C6E0(&tLocal9, &tLocal1, Object_1403353E0((void const*)"\\", (unsigned long long)Allocator_143E5C680(&nLocal10)));
    void* pLocal11 = 0;
    int nLocal12 = RegOpenKeyExA(pLocal7, c_str(&tLocal9), 0, 0x20119, &pLocal11);
    if (nLocal12 != sub_00000001451E0C20(Made_1451E0E40(0)) || !pLocal11)
    {
        unsigned char nLocal13;
        String_143E5C680(pArg1, g_000000014939B1E3, (unsigned long long)Allocator_143E5C680(&nLocal13));
        FreeBuffer(*(Buffer*)(&tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal8));
        ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
        return pArg1;
    }
    Object_1451DF060_5 tLocal14;
    InlineString16(&tLocal14);
    sub_0000000140480EA0(&tLocal14, (void*)255);
    int nLocal15 = (int)(long long)sub_000000014033EFC0(&tLocal14);
    int nLocal16 = 0;
    void* pLocal17 = sub_000000014033AC50(&tLocal14, 0);
    void* pLocal18 = c_str(&tLocal8);
    void* pLocal19 = pLocal11;
    nLocal12 = RegQueryValueExA(pLocal19, pLocal18, 0, &nLocal16, pLocal17, &nLocal15);
    RegCloseKey(pLocal11);
    sub_0000000140480EA0(&tLocal14, (void*)(unsigned long long)(unsigned int)(nLocal15 - sub_0000000140FE3A60(Made_140FE5DD0(1))));
    if (nLocal12 != sub_00000001451E0C20(Made_1451E0E40(0)) || nLocal16 != 1)
    {
        unsigned char nLocal20;
        String_143E5C680(pArg1, g_000000014939B1E6, (unsigned long long)Allocator_143E5C680(&nLocal20));
        FreeBuffer(*(Buffer*)(&tLocal14));
        FreeBuffer(*(Buffer*)(&tLocal9));
        FreeBuffer(*(Buffer*)(&tLocal8));
        ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
        return pArg1;
    }
    sub_00000001451A2A70(&tLocal14, 0);
    unsigned short aLocal21[260];
    __stosb((unsigned char*)aLocal21, 0, 520);
    GetModuleFileNameW(0, aLocal21, 260);
    aLocal21[3] = 0;
    int nLocal22 = 0;
    GetVolumeInformationW(aLocal21, 0, 0, &nLocal22, 0, 0, 0, 0);
    Object_1451DF060_6 tLocal23;
    sub_00000001403C2910(&tLocal14, sub_000000014376FA00(&tLocal23, nLocal22));
    FreeBuffer(*(Buffer*)(&tLocal23));
    void* pLocal24 = sub_000000014033EFC0(&tLocal14);
    void* pLocal25 = sub_000000014033DF70(&tLocal14);
    char aLocal26[24];
    sub_00000001459EE410(aLocal26, pLocal25, pLocal24);
    sub_00000001451E1CF0(pArg1, aLocal26, (void*)(long long)sub_00000001451E0C50(Made_1451E0E80(20)));
    FreeBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal8));
    ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
    return pArg1;
    FreeBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal8));
    ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
}
