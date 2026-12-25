// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A71AF0_Arg5;
struct Object_142A72130;
struct Object_142A72130_1;
struct Object_142A72130_10;
struct Object_142A72130_11;
struct Object_142A72130_12;
struct Object_142A72130_13;
struct Object_142A72130_14;
struct Object_142A72130_15;
struct Object_142A72130_16;
struct Object_142A72130_17;
struct Object_142A72130_2;
struct Object_142A72130_3;
struct Object_142A72130_4;
struct Object_142A72130_5;
struct Object_142A72130_6;
struct Object_142A72130_7;
struct Object_142A72130_8;
struct Object_142A72130_9;
struct Object_142A71AF0_Arg5
{
    char _unk0x00[0x10];
};
struct Object_142A72130_17
{
    void* _unk0x00[4];
};
struct Object_142A72130_16
{
    void* _unk0x00[3];
};
struct Object_142A72130_15
{
    void* _unk0x00[3];
};
struct Object_142A72130_14
{
    void* _unk0x00[3];
};
struct Object_142A72130_13
{
    void* _unk0x00[3];
};
struct Object_142A72130_12
{
    void* _unk0x00[3];
};
struct Object_142A72130_11
{
    void* _unk0x00[3];
};
struct Object_142A72130_10
{
    void* _unk0x00[3];
};
struct Object_142A72130_9
{
    void* _unk0x00[3];
};
struct Object_142A72130_8
{
    void* _unk0x00[3];
};
struct Object_142A72130_7
{
    void* _unk0x00[3];
};
struct Object_142A72130_6
{
    void* _unk0x00[3];
};
struct Object_142A72130_5
{
    void* _unk0x00[3];
};
struct Object_142A72130_4
{
    void* _unk0x00[3];
};
struct Object_142A72130_3
{
    void* _unk0x00[3];
};
struct Object_142A72130_2
{
    void* _unk0x00[2];
};
struct Object_142A72130_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_142A72130
{
    void* _unk0x00[3];
};

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_0000000141387FB0(void*, void*, void*);   // 0x0000000141387FB0
void* sub_0000000142A5CB00(void*, void*);   // 0x0000000142A5CB00
void* sub_0000000142A71AF0(void*, void*, void*, void*, Object_142A71AF0_Arg5);   // 0x0000000142A71AF0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0
void* sub_0000000142AA1EB0(void*);   // 0x0000000142AA1EB0
void* sub_0000000142AA1FC0(void*, void*, void*);   // 0x0000000142AA1FC0

// 0x0000000142A72130
void* sub_0000000142A72130(void* pArg1, void* pArg2, void* pArg3, Object_142A72130_2* pArg4)
{
    long long nLocal1 = (long long)sub_0000000142A5CB00(pArg3, pArg2) / 2;
    Object_142A72130 tLocal2;
    sub_0000000142AA1FC0(pArg2, &tLocal2, (void*)nLocal1);
    sub_0000000142AA1EB0(pArg3);
    long long nLocal3 = (long long)(&((Object_142A72130_1*)sub_0000000142A5CB00(pArg3, pArg2))->n01) / 8;
    Object_142A72130_2 tLocal4;
    tLocal4 = *pArg4;
    Object_142A72130_2 tLocal5;
    tLocal5 = tLocal4;
    Object_142A72130_2 tLocal6;
    tLocal6 = tLocal5;
    Object_142A72130_3 tLocal7;
    Object_142A72130_3* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000142AA1FC0(pArg2, pLocal8, (void*)(nLocal3 << 1));
    Object_142A72130_4 tLocal10;
    Object_142A72130_4* pLocal11 = &tLocal10;
    void* pLocal12 = sub_0000000142AA1FC0(pArg2, pLocal11, (void*)nLocal3);
    Object_142A72130_5 tLocal13;
    Object_142A72130_5* pLocal14 = &tLocal13;
    void* pLocal15 = sub_0000000142A9ADF0(pLocal14, pArg2);
    Object_142A72130_6 tLocal16;
    sub_0000000142A71AF0(&tLocal16, pLocal15, pLocal12, pLocal9, *(Object_142A71AF0_Arg5*)(&tLocal6));
    Object_142A72130_2 tLocal17;
    tLocal17 = *pArg4;
    Object_142A72130_2 tLocal18;
    tLocal18 = tLocal17;
    Object_142A72130_2 tLocal19;
    tLocal19 = tLocal18;
    Object_142A72130_7 tLocal20;
    Object_142A72130_7* pLocal21 = &tLocal20;
    void* pLocal22 = sub_0000000142AA1FC0(&tLocal2, pLocal21, (void*)nLocal3);
    Object_142A72130_8 tLocal23;
    Object_142A72130_8* pLocal24 = &tLocal23;
    void* pLocal25 = sub_0000000142A9ADF0(pLocal24, &tLocal2);
    Object_142A72130_9 tLocal26;
    Object_142A72130_9* pLocal27 = &tLocal26;
    void* pLocal28 = sub_0000000141387FB0(&tLocal2, pLocal27, (void*)nLocal3);
    Object_142A72130_10 tLocal29;
    sub_0000000142A71AF0(&tLocal29, pLocal28, pLocal25, pLocal22, *(Object_142A71AF0_Arg5*)(&tLocal19));
    Object_142A72130_2 tLocal30;
    tLocal30 = *pArg4;
    Object_142A72130_2 tLocal31;
    tLocal31 = tLocal30;
    Object_142A72130_2 tLocal32;
    tLocal32 = tLocal31;
    Object_142A72130_11 tLocal33;
    Object_142A72130_11* pLocal34 = &tLocal33;
    void* pLocal35 = sub_0000000142A9ADF0(pLocal34, pArg3);
    Object_142A72130_12 tLocal36;
    Object_142A72130_12* pLocal37 = &tLocal36;
    void* pLocal38 = sub_0000000141387FB0(pArg3, pLocal37, (void*)nLocal3);
    Object_142A72130_13 tLocal39;
    Object_142A72130_13* pLocal40 = &tLocal39;
    void* pLocal41 = sub_0000000141387FB0(pArg3, pLocal40, (void*)(nLocal3 << 1));
    Object_142A72130_14 tLocal42;
    sub_0000000142A71AF0(&tLocal42, pLocal41, pLocal38, pLocal35, *(Object_142A71AF0_Arg5*)(&tLocal32));
    Object_142A72130_2 tLocal43;
    tLocal43 = *pArg4;
    Object_142A72130_2 tLocal44;
    tLocal44 = tLocal43;
    Object_142A72130_2 tLocal45;
    tLocal45 = tLocal44;
    Object_142A72130_15 tLocal46;
    Object_142A72130_15* pLocal47 = &tLocal46;
    void* pLocal48 = sub_0000000142A9ADF0(pLocal47, &tLocal42);
    Object_142A72130_16 tLocal49;
    Object_142A72130_16* pLocal50 = &tLocal49;
    void* pLocal51 = sub_0000000142A9ADF0(pLocal50, &tLocal29);
    Object_142A72130_17 tLocal52;
    Object_142A72130_17* pLocal53 = &tLocal52;
    void* pLocal54 = sub_0000000142A9ADF0(pLocal53, &tLocal16);
    sub_0000000142A71AF0(pArg1, pLocal54, pLocal51, pLocal48, *(Object_142A71AF0_Arg5*)(&tLocal45));
    sub_00000001412C7A80(&tLocal42);
    sub_00000001412C7A80(&tLocal29);
    sub_00000001412C7A80(&tLocal16);
    sub_00000001412C7A80(&tLocal2);
    sub_00000001412C7A80(pArg2);
    sub_00000001412C7A80(pArg3);
    return pArg1;
}
