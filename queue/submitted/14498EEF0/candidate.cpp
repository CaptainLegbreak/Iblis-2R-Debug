// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001449C2520_Arg;
struct Object_14498EEF0;
struct Object_14498EEF0_1;
struct sub_00000001449C2520_Arg
{
    sub_00000001449C2520_Arg(void*, void*, void*);   // 0x00000001449C2520
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001449C2520_Arg(const sub_00000001449C2520_Arg&);
    char _unk0x00[0x48];
};
struct Object_14498EEF0_1
{
    char _unk0x00[0x28];
};
struct Object_14498EEF0
{
    char _unk0x00[0x18];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_0000000144999DC0(void*, sub_00000001449C2520_Arg);   // 0x0000000144999DC0
// iblis: differs its class has the placeholder name of its constructor here
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void* sub_0000000144DD4A20(void*);   // 0x0000000144DD4A20
void sub_0000000144DD4A70(void*);   // 0x0000000144DD4A70
void sub_0000000144DF7720(int, void*, void*, void*);   // 0x0000000144DF7720

// 0x000000014498EEF0
void sub_000000014498EEF0(void* pArg1, void* pArg2)
{
    Object_14498EEF0 tLocal1;
    sub_0000000144DD4A20(&tLocal1);
    Object_14498EEF0_1 tLocal2;
    sub_0000000144999DC0(&tLocal2, sub_00000001449C2520_Arg(pArg1, &tLocal1, pArg2));
    void* pLocal3 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal4 = sub_0000000144A13080(pArg1);
    sub_0000000144DF7720(nLocal4, pLocal3, &tLocal1, &tLocal2);
    sub_00000001447FF060(&tLocal2);
    sub_0000000144DD4A70(&tLocal1);
    sub_0000000140C8B890(pArg2);
}
