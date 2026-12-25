// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F7CA0;
struct Object_1404F7CA0
{
    long long _unk0x00[5];
};

void sub_00000001405F82F0(void*);   // 0x00000001405F82F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F7CA0
void Handle_SCMD_SYSTEMMSG(void* pArg1)
{
    Object_1404F7CA0 tLocal1;
    memcpy(&tLocal1, pArg1, 34);
    sub_00000001405F82F0(&tLocal1);
}
