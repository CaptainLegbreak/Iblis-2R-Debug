// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_145369FA0;
struct Object_145369FA0_1;
struct Object_145369FA0_Base1 { void* _bytes[2]; };
struct Object_145369FA0_Base2 { void* _first; };
struct Object_145369FA0 : Object_145369FA0_Base1, Object_145369FA0_Base2
{
    char _unk0x18[0x88];
};
struct Object_145369FA0_1
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000144AF4DF0(void*, int);   // 0x0000000144AF4DF0
void* sub_0000000145369E70(void*, int);   // 0x0000000145369E70

// 0x0000000145369FA0
void* sub_0000000145369FA0(void* pArg1, void* pArg2)
{
    int nLocal1 = GetLastError();
    Object_145369FA0 tLocal2;
    sub_00000001403BECE0(&tLocal2, 24, 1);
    sub_00000001403BD1A0(sub_00000001403BD1A0(&(Object_145369FA0_Base2&)tLocal2, (void*)"SChannel "), pArg2);
    if (nLocal1)
    {
        Object_145369FA0_1 tLocal3;
        sub_0000000145369E70(&tLocal3, nLocal1);
        sub_00000001403BD140(sub_00000001403BD1A0(sub_0000000144AF4DF0(sub_00000001403BD1A0(&(Object_145369FA0_Base2&)tLocal2, (void*)" ErrorCode="), nLocal1), (void*)"Message="), &tLocal3);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    sub_00000001403C4690((Object_1403C4690*)(&tLocal2), pArg1);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal2));
    return pArg1;
}
