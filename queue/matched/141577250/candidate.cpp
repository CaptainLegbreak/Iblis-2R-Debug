// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141577250;
struct Object_141577250_1;
struct Object_141577250_1
{
    void* _unk0x00[2];
};
struct Object_141577250
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_000000014AADFC88[];   // 0x000000014AADFC88
extern char g_000000014AADFCD8[];   // 0x000000014AADFCD8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000141571DB0(void*, void*, void*);   // 0x0000000141571DB0
void* sub_0000000141573950(void*, void*);   // 0x0000000141573950
void* sub_0000000141576A70(void*);   // 0x0000000141576A70
void* sub_0000000141579EE0(void*);   // 0x0000000141579EE0
void* sub_000000014157A7F0(void*);   // 0x000000014157A7F0
void* sub_000000014157CAD0(void*);   // 0x000000014157CAD0
void* sub_000000014157D850(void*);   // 0x000000014157D850
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295CC70();   // 0x000000014295CC70

// 0x0000000141577250
void sub_0000000141577250(void* pArg1, Object_141577250* pArg2)
{
    sub_000000014294E2A0(sub_000000014033DC20(sub_0000000141579EE0(sub_0000000141576A70(&pArg2->n08))), nullptr);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%zu KB", (unsigned long long)(long long)sub_000000014157A7F0(sub_0000000141576A70(&pArg2->n08)) / 0x400);
    sub_000000014295CC70();
    void* pLocal1 = nullptr;
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, g_000000014AADFCD8);
    Object_141577250_1 tLocal3;
    void* pLocal4 = *(void**)sub_0000000141573950(&tLocal3, pArg2);
    void* pLocal5 = pLocal4;
    void* pLocal6 = sub_000000014157D850(g_000000014AADFC88);
    void* pLocal7 = sub_000000014157CAD0(g_000000014AADFC88);
    pLocal1 = sub_0000000141571DB0(pLocal7, pLocal6, pLocal5);
    sub_0000000140A26BD0(&pLocal2);
    sub_000000014294E2D0((void*)"%zu", pLocal1);
    sub_000000014295CC70();
}
