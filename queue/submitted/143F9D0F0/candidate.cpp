// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F9D0F0;
struct Object_143F9D0F0_1;
struct Object_143F9D0F0_2;
struct Object_143F9D0F0_3;
struct Object_143F9D0F0_4;
struct Object_143F9D0F0_5;
struct UNIT;
struct Object_143F9D0F0_5
{
    void* _unk0x00[2];
};
struct Object_143F9D0F0_4
{
    void* _unk0x00[6];
};
struct Object_143F9D0F0_3
{
    char _unk0x00[0x10];
};
struct Object_143F9D0F0_2
{
    char _unk0x00[0x10];
};
struct Object_143F9D0F0_1
{
    void* _unk0x00[3];
};
struct Object_143F9D0F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    char _unk0x04[0xC];
    Object_143F9D0F0_3* p10;                // 0x10
    Object_143F9D0F0_2* p18;                // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x18F];
    unsigned char n1E0;                     // 0x1E0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001403965F0(void*);   // 0x00000001403965F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140600F40(void*, void*);   // 0x0000000140600F40
void* sub_0000000140733680(void*, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140733680
void sub_00000001407352C0(void*);   // 0x00000001407352C0
long long sub_0000000140736020(char*);   // 0x0000000140736020
void* sub_00000001408AF790(void*, void*, void*, void*, int, unsigned char, unsigned char, void*, void*);   // 0x00000001408AF790
void* sub_0000000143FA2D30(void*, void*, void*, void*);   // 0x0000000143FA2D30
void* sub_0000000143FA3B40(void*);   // 0x0000000143FA3B40
void sub_0000000143FA4310(void*);   // 0x0000000143FA4310
void* sub_0000000143FA96F0(void*);   // 0x0000000143FA96F0
void* sub_0000000143FA9900(void*);   // 0x0000000143FA9900
void sub_0000000143FAAD00(void*, void*);   // 0x0000000143FAAD00

// 0x0000000143F9D0F0
void sub_0000000143F9D0F0(void* pArg1, Object_143F9D0F0* pArg2)
{
    if (!pArg2->n1E0)
    {
        sub_00000001403965F0(&pArg2->n50);
        return;
    }
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    UNIT* pLocal2 = pLocal1;
    Object_143F9D0F0_1 tLocal3;
    sub_0000000143FA3B40(&tLocal3);
    if (pArg2->p18)
    {
        sub_0000000143FAAD00(&tLocal3, (void*)(pArg2->n20 + pArg2->n28));
        Object_143F9D0F0_3* pLocal4 = &pArg2->p10[pArg2->n20];
        Object_143F9D0F0_3* pLocal5 = pArg2->p10;
        void* pLocal6 = sub_0000000143FA9900(&tLocal3);
        sub_0000000143FA2D30(&tLocal3, pLocal6, pLocal5, pLocal4);
        Object_143F9D0F0_2* pLocal7 = &pArg2->p18[pArg2->n28];
        Object_143F9D0F0_2* pLocal8 = pArg2->p18;
        void* pLocal9 = sub_0000000143FA9900(&tLocal3);
        sub_0000000143FA2D30(&tLocal3, pLocal9, pLocal8, pLocal7);
    }
    Object_143F9D0F0_4 tLocal10;
    sub_0000000140733680(&tLocal10, pArg2->n00, pArg2->n02, pArg2->n1E0, 1);
    Object_143F9D0F0_5 tLocal11;
    Object_143F9D0F0_5* pLocal12 = &tLocal11;
    long long nLocal13 = pArg2->p18 ? pArg2->n20 + pArg2->n28 : pArg2->n20;
    void* pLocal14 = sub_0000000140600F40(pLocal12, &nLocal13);
    Object_143F9D0F0_3* pLocal15;
    if (pArg2->p18)
        pLocal15 = (Object_143F9D0F0_3*)sub_0000000143FA96F0(&tLocal3);
    else
        pLocal15 = pArg2->p10;
    void* pLocal16 = (void*)sub_0000000140736020((char*)(&tLocal10));
    Buffer tLocal17;
    String_000000014005D040(&pArg2->n50, sub_00000001408AF790(&tLocal17, pLocal1, pLocal2, pLocal16, 0, 1, 0, pLocal15, pLocal14));
    FreeBuffer(tLocal17);
    sub_00000001407352C0(&tLocal10);
    sub_0000000143FA4310(&tLocal3);
}
