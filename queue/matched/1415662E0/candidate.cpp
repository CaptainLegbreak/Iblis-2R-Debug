// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415662E0;
struct Object_1415662E0_1;
struct Object_1415662E0_1
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_1415662E0
{
    void* _unk0x00[3];
};

extern unsigned char g_000000014AADFBB4;   // 0x000000014AADFBB4
extern char g_000000014AADFC88[];   // 0x000000014AADFC88
extern char g_000000014AADFCD8[];   // 0x000000014AADFCD8
void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_000000014155CF50();   // 0x000000014155CF50
void* sub_0000000141573150(void*);   // 0x0000000141573150
void* sub_0000000141576A50(void*);   // 0x0000000141576A50
void sub_000000014157EA90(void*, void*);   // 0x000000014157EA90

// 0x00000001415662E0
void* sub_00000001415662E0(void* pArg1, int nArg2, unsigned char nArg3)
{
    g_000000014AADFBB4 = nArg3;
    if (nArg2 & 2 && !sub_000000014155CF50())
    {
        sub_000000014060BB40(pArg1, nullptr);
        return pArg1;
    }
    Object_1415662E0 tLocal1;
    sub_0000000141573150(&tLocal1);
    ((Object_1415662E0_1*)sub_0000000141576A50(&tLocal1))->n60 = nArg2;
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, g_000000014AADFCD8);
    sub_000000014157EA90(g_000000014AADFC88, &tLocal1);
    sub_000000014060BAD0(pArg1, &tLocal1);
    sub_0000000140A26BD0(&pLocal2);
    sub_000000014060C040(&tLocal1);
    return pArg1;
}
