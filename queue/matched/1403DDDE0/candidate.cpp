// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DDDE0;
struct Object_1403DDDE0_1;
struct Object_1403DDDE0_1
{
    char _unk0x00[0x10];
};
struct Object_1403DDDE0
{
    char _unk0x00[0x3C0];
};

void* sub_0000000140354340(void*);   // 0x0000000140354340
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void sub_00000001403DDC50(void*, void*, void*);   // 0x00000001403DDC50
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
void* sub_00000001403DF6D0(void*);   // 0x00000001403DF6D0
void* sub_00000001403E4150(void*);   // 0x00000001403E4150
void* sub_00000001403E4720(void*);   // 0x00000001403E4720

// 0x00000001403DDDE0
void sub_00000001403DDDE0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403DF6D0(pArg1);
    void* pLocal1 = pArg2;
    Object_1403DDDE0* pLocal2 = (Object_1403DDDE0*)sub_00000001403E4150(pLocal1);
    for (Object_1403DDDE0* pLocal3 = (Object_1403DDDE0*)sub_00000001403E4720(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1403DDDE0* pLocal4 = pLocal2;
        Object_1403DDDE0_1 tLocal5;
        sub_0000000140354340(&tLocal5);
        sub_00000001403DDC50(&tLocal5, pLocal4, pArg3);
        sub_00000001403DE840(pArg1, &tLocal5, pArg3);
        sub_0000000140355DA0(&tLocal5);
    }
}
