// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144B1EE10;
struct Object_144B1EE10_1;
struct Object_144B1EE10_2;
struct Object_144B1EE10_3;
struct Object_144B1EE10_4;
struct Object_144B1EE10_5;
struct Object_144B1EE10
{
    void* _unk0x00[6];
};
struct Object_144B1EE10_1
{
    long long _unk0x00[2];
};
struct Object_144B1EE10_2
{
    long long _unk0x00[18];
};
struct Object_144B1EE10_3
{
    unsigned char n00;                  // 0x00
};
struct Object_144B1EE10_4
{
    void* _unk0x00[2];
};
struct Object_144B1EE10_5
{
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000144A64F00(void*, void*, void*);   // 0x0000000144A64F00
struct Out_144B1EE10 { long long a[18]; };
struct Out0_144B1EE10 { void* a[2]; };
struct Stream_144B1EE10 : Out0_144B1EE10, Out_144B1EE10 {};
struct Text_144B1EE10 { char c; };
Out_144B1EE10& operator<<(Out_144B1EE10&, const Text_144B1EE10&);   // 0x0000000144AF3AB0
struct Note_144B1EE10 { char c; };
void operator>>(Out_144B1EE10&, const Note_144B1EE10&);   // 0x0000000144A63C30
void* sub_0000000144AF4330(void*, void*, void*);   // 0x0000000144AF4330
void* sub_0000000144B1ECF0(void*, int);   // 0x0000000144B1ECF0

// 0x0000000144B1EE10
void* sub_0000000144B1EE10(void* pArg1)
{
    int nLocal1 = GetLastError();
    Object_144B1EE10 tLocal2;
    sub_0000000144B1ECF0(&tLocal2, nLocal1);
    Stream_144B1EE10 tLocal3;
    sub_00000001403BECE0(&tLocal3, 24, 1);
    Object_144B1EE10_4 tLocal7;
    Object_144B1EE10_5 tLocal9;
    tLocal3 << *(Text_144B1EE10*)sub_0000000144AF4330(&tLocal7, (void*)"ErrorCode", &nLocal1) >> *(Note_144B1EE10*)sub_0000000144A64F00(&tLocal9, (void*)"Message", &tLocal2);
    sub_00000001403C4690((Object_1403C4690*)(&tLocal3), pArg1);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg1;
}
