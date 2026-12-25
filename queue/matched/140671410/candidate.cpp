// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140671410;
struct Object_140671410
{
    void* _unk0x00[2];
};

void* sub_0000000140668C20(void*);   // 0x0000000140668C20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140671560(void*);   // 0x0000000140671560
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001406715A0(void*);   // 0x00000001406715A0
void* sub_0000000140671BF0(void*);   // 0x0000000140671BF0
void* sub_0000000140671C00(void*);   // 0x0000000140671C00
void* sub_0000000140675EF0(void*, void*);   // 0x0000000140675EF0

// 0x0000000140671410
void* sub_0000000140671410(void* pArg1, unsigned char nArg2)
{
    Object_140671410 tLocal1;
    sub_0000000140668C20(&tLocal1);
    sub_0000000140671560(sub_0000000140671C00(&tLocal1));
    sub_00000001406715A0(sub_0000000140671BF0(&tLocal1));
    sub_0000000140675EF0(pArg1, &tLocal1);
    return pArg1;
}
