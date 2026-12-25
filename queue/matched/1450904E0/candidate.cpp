// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450904E0;
struct Object_1450904E0
{
    char _unk0x00[0x90];
};

void* sub_0000000144AF93D0(void*, void*, int, int);   // 0x0000000144AF93D0
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
int sub_000000014503DCC0(void*);   // 0x000000014503DCC0
void* sub_0000000145057A10(void*);   // 0x0000000145057A10
// iblis: differs its result is read at the size this caller uses
void sub_00000001450D7160(void*, void*);   // 0x00000001450D7160

// 0x00000001450904E0
void sub_00000001450904E0(void* pArg1, void** pArg2)
{
    Object_1450904E0 tLocal1;
    sub_0000000144AF93D0(&tLocal1, pArg1, 8, 1);
    if (sub_000000014503DCC0(&tLocal1) == 98)
        *pArg2 = sub_0000000145057A10(&tLocal1);
    else
        sub_00000001450D7160(&tLocal1, pArg2);
    sub_0000000144AFAB40(&tLocal1);
}
