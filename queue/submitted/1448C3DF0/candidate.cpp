// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448FE5A0;
struct Object_1448C3DF0;
struct Object_1448C3DF0_1;
struct Object_1448FE5A0
{
    Object_1448FE5A0(void*, void*, void*);   // 0x00000001448FE5A0
    Object_1448FE5A0(const Object_1448FE5A0&);
    void* _unk0x00[10];
};
struct Object_1448C3DF0
{
    long long _unk0x00[4];
};
struct Object_1448C3DF0_1
{
    long long _unk0x00[5];
};

void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void sub_00000001448D6330(void*, Object_1448FE5A0);   // 0x00000001448D6330
// iblis: differs an object is passed by value
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void* sub_00000001448F78A0(void*);   // 0x00000001448F78A0
void* sub_000000014493D7C0(void*);   // 0x000000014493D7C0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144C46A90(void*);   // 0x0000000144C46A90
void sub_0000000144C46AE0(void*);   // 0x0000000144C46AE0
void sub_0000000144D76FB0(int, void*, void*, void*);   // 0x0000000144D76FB0

// 0x00000001448C3DF0
void sub_00000001448C3DF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1448C3DF0 tLocal1;
    sub_0000000144C46A90(&tLocal1);
    sub_0000000143D41DC0(sub_000000014493D7C0(&tLocal1), pArg2);
    Object_1448C3DF0_1 tLocal2;
    sub_00000001448D6330(&tLocal2, Object_1448FE5A0{ pArg1, sub_00000001448F78A0(&tLocal1), sub_00000001448F7720(pArg3) });
    sub_0000000144D76FB0(sub_0000000144A13080(pArg1), &tLocal1, &tLocal2, 0);
    sub_00000001447FF060(&tLocal2);
    sub_0000000144C46AE0(&tLocal1);
}
