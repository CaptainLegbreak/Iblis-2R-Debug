// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432F9240_1;
struct Object_1432F9240_2;
struct Object_1432F91F0;
struct Object_1432F91F0
{
    void* _unk0x00[12];
};

void sub_00000001432F9240(Object_1432F9240_1*, unsigned char, int, void*, Object_1432F9240_2*);   // 0x00000001432F9240
void* sub_0000000143321080(void*);   // 0x0000000143321080
void sub_0000000143322DB0(void*);   // 0x0000000143322DB0

// 0x00000001432F91F0
void sub_00000001432F91F0(void* pArg1)
{
    Object_1432F91F0 tLocal1;
    sub_0000000143321080(&tLocal1);
    sub_00000001432F9240((Object_1432F9240_1*)pArg1, 5, 0, 0, (Object_1432F9240_2*)(&tLocal1));
    sub_0000000143322DB0(&tLocal1);
}
