// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145090040;
struct Object_145090040
{
    char _unk0x00[0x90];
};

void* sub_0000000144AF93D0(void*, void*, int, int);   // 0x0000000144AF93D0
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
void* sub_0000000144B25350(void*, void*);   // 0x0000000144B25350
int sub_000000014503DCC0(void*);   // 0x000000014503DCC0
int sub_0000000145057A10(void*);   // 0x0000000145057A10

// 0x0000000145090040
void sub_0000000145090040(void* pArg1, int* pArg2)
{
    Object_145090040 tLocal1;
    sub_0000000144AF93D0(&tLocal1, pArg1, 8, 1);
    if (sub_000000014503DCC0(&tLocal1) == 98)
        *pArg2 = sub_0000000145057A10(&tLocal1);
    else
        sub_0000000144B25350(&tLocal1, pArg2);
    sub_0000000144AFAB40(&tLocal1);
}
