// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E6570;
struct Object_1431E6570_1;
struct Object_1431E6570_1
{
    char _unk0x00[0x100];
};
struct Object_1431E6570
{
    void* _unk0x00[2];
};

extern char g_000000014816EAD8[];   // 0x000000014816EAD8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86D80(void*, void*);   // 0x0000000142B86D80
void* sub_00000001430FEC70(void*);   // 0x00000001430FEC70
void* sub_00000001430FEE30(void*);   // 0x00000001430FEE30
void sub_00000001431E5FA0(void*, void*, void*);   // 0x00000001431E5FA0

// 0x00000001431E6570
void SubmitDrawCalls(void** pArg1, void* pArg2, void* pArg3)
{
    unsigned char* pLocal1 = sub_0000000142B78350();
    void* pLocal2 = *pArg1;
    sub_0000000142B86D80(pLocal1, pLocal2);
    Object_1431E6570 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_000000014816EAD8, 1);
    void* pLocal4 = pArg2;
    Object_1431E6570_1* pLocal5 = (Object_1431E6570_1*)sub_00000001430FEC70(pLocal4);
    for (Object_1431E6570_1* pLocal6 = (Object_1431E6570_1*)sub_00000001430FEE30(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1431E6570_1* pLocal7 = pLocal5;
        sub_00000001431E5FA0(pArg1, pLocal7, pArg3);
    }
    sub_000000014033AAB0(&tLocal3);
}
