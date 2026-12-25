// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F3670;
struct Object_145312330;
struct Object_145312330
{
    void* _unk0x00[18];
};

void sub_00000001431F3670(Object_1431F3670*);   // 0x00000001431F3670
void* sub_0000000144A98080(void*, int);   // 0x0000000144A98080
void sub_0000000145312F70(void*, void*, int);   // 0x0000000145312F70

// 0x0000000145312330
void sub_0000000145312330(void* pArg1)
{
    Object_145312330 tLocal1;
    sub_0000000144A98080(&tLocal1, 1);
    sub_0000000145312F70(&tLocal1, pArg1, 16);
    sub_00000001431F3670((Object_1431F3670*)(&tLocal1));
}
