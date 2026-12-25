// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141608D20;
struct Object_141608D20
{
    char _unk0x00[0x1044];
    unsigned char n1044;                    // 0x1044
    char _unk0x1045[0x3FF];
    int n1444;                              // 0x1444
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_0000000141608DB0(void*);   // 0x0000000141608DB0
int sub_000000014160CF50(void*);   // 0x000000014160CF50
void* sub_000000014160D090(void*, void*, void*);   // 0x000000014160D090
int sub_000000014160FCB0(void*);   // 0x000000014160FCB0

// 0x0000000141608D20
void sub_0000000141608D20(Object_141608D20* pArg1)
{
    void* pLocal1 = (void*)(unsigned long long)(unsigned int)sub_000000014160CF50(&pArg1->n1044);
    void* pLocal2 = sub_000000014033DC20(sub_00000001408F4AF0(pArg1));
    sub_000000014160D090(&pArg1->n1044, pLocal2, pLocal1);
    pArg1->n1444 = sub_000000014160FCB0(pArg1);
    sub_0000000141608DB0(pArg1);
}
