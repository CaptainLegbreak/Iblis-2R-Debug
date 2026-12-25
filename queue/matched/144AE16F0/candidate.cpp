// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AE1B80;
struct Object_144AE1B80_1;
struct Object_144AE1C90;
struct Object_144AE1C90_1;
struct Object_144AE1DA0;
struct Object_144AE1DA0_1;
struct Object_144AE1EB0;
struct Object_144AE1EB0_1;
struct Object_144AE16F0;
struct Object_144AE16F0_1;
struct Object_144AE16F0_2;
struct Object_144AE16F0_3;
struct Object_144AE16F0_4;
struct Object_144AE16F0_5;
struct Object_144AE16F0_6;
struct Object_144AE16F0_7;
struct Object_144AE16F0_8;
struct Object_144AE16F0_9;
struct Object_144AE16F0_10;
struct Object_144AE16F0_11;
struct Object_144AE16F0_12;
struct Object_144AE16F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
};
struct Object_144AE16F0_1
{
    void* _unk0x00[3];
};
struct Object_144AE16F0_2
{
    long long _unk0x00[5];
};
struct Object_144AE16F0_3
{
    void* _unk0x00[2];
};
struct Object_144AE16F0_4
{
    void* _unk0x00[3];
};
struct Object_144AE16F0_5
{
    long long _unk0x00[5];
};
struct Object_144AE16F0_6
{
    void* _unk0x00[2];
};
struct Object_144AE16F0_7
{
    void* _unk0x00[3];
};
struct Object_144AE16F0_8
{
    long long _unk0x00[5];
};
struct Object_144AE16F0_9
{
    void* _unk0x00[2];
};
struct Object_144AE16F0_10
{
    void* _unk0x00[3];
};
struct Object_144AE16F0_11
{
    long long _unk0x00[5];
};
struct Object_144AE16F0_12
{
    void* _unk0x00[2];
};

extern char g_0000000149091C91[];   // 0x0000000149091C91
extern char g_0000000149091C92[];   // 0x0000000149091C92
extern char g_0000000149091C93[];   // 0x0000000149091C93
void sub_0000000144A357F0(void*);   // 0x0000000144A357F0
void sub_0000000144AD2080(void*);   // 0x0000000144AD2080
void sub_0000000144AD20B0(void*);   // 0x0000000144AD20B0
void sub_0000000144AE1B80(void*, Object_144AE1B80*, Object_144AE1B80_1*, void*);   // 0x0000000144AE1B80
void sub_0000000144AE1C90(void*, Object_144AE1C90*, Object_144AE1C90_1*, void*);   // 0x0000000144AE1C90
void sub_0000000144AE1DA0(void*, Object_144AE1DA0*, Object_144AE1DA0_1*, void*);   // 0x0000000144AE1DA0
void sub_0000000144AE1EB0(void*, Object_144AE1EB0*, Object_144AE1EB0_1*, void*);   // 0x0000000144AE1EB0
void sub_0000000144AE35F0(void*, void*);   // 0x0000000144AE35F0
void sub_0000000144AE3700(void*, void*);   // 0x0000000144AE3700
void* sub_0000000144AE59A0(void*, void*, void*, void*, void*, void*);   // 0x0000000144AE59A0
void* sub_0000000144AE5A70(void*, void*, void*, void*, void*, void*);   // 0x0000000144AE5A70
void sub_0000000144AE70F0(void*);   // 0x0000000144AE70F0
void sub_0000000144AE86A0(void*);   // 0x0000000144AE86A0
void sub_0000000144AE86F0(void*);   // 0x0000000144AE86F0
void sub_0000000144AE88D0(void*);   // 0x0000000144AE88D0
void* sub_0000000144AEA530(void*, void*, void*);   // 0x0000000144AEA530
void* sub_0000000144AEA700(void*, void*, void*);   // 0x0000000144AEA700
void sub_0000000144AEDB80(void*, void*);   // 0x0000000144AEDB80
void* sub_0000000144B19260(void*);   // 0x0000000144B19260
void* sub_0000000144B19280(void*);   // 0x0000000144B19280
void* sub_0000000144B192A0(void*);   // 0x0000000144B192A0
void* sub_0000000144B192C0(void*);   // 0x0000000144B192C0

// 0x0000000144AE16F0
void* sub_0000000144AE16F0(Object_144AE16F0* pArg1, void* pArg2)
{
    sub_0000000144AE86F0(&pArg1->n00);
    sub_0000000144AE86A0(&pArg1->n20);
    sub_0000000144AE88D0(&pArg1->n40);
    sub_0000000144AE70F0(&pArg1->n58);
    void* pLocal1 = &pArg1->n40;
    void* pLocal2 = sub_0000000144B19260(pArg2);
    Object_144AE16F0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144AE1B80;
    Object_144AE16F0_2 tLocal7;
    sub_0000000144AE35F0(&tLocal7, sub_0000000144AE59A0(pLocal3, &pLocal6, &pLocal5, g_0000000149091C91, g_0000000149091C92, g_0000000149091C93));
    Object_144AE16F0_3 tLocal8;
    sub_0000000144AEDB80(pLocal1, sub_0000000144AEA530(pLocal2, &tLocal8, &tLocal7));
    sub_0000000144A357F0(&tLocal8);
    sub_0000000144AD2080(&tLocal7);
    void* pLocal9 = &pArg1->n40;
    void* pLocal10 = sub_0000000144B19280(pArg2);
    Object_144AE16F0_4 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = pArg1;
    void* pLocal14 = (void*)sub_0000000144AE1C90;
    Object_144AE16F0_5 tLocal15;
    sub_0000000144AE3700(&tLocal15, sub_0000000144AE5A70(pLocal11, &pLocal14, &pLocal13, g_0000000149091C91, g_0000000149091C92, g_0000000149091C93));
    Object_144AE16F0_6 tLocal16;
    sub_0000000144AEDB80(pLocal9, sub_0000000144AEA700(pLocal10, &tLocal16, &tLocal15));
    sub_0000000144A357F0(&tLocal16);
    sub_0000000144AD20B0(&tLocal15);
    void* pLocal17 = &pArg1->n40;
    void* pLocal18 = sub_0000000144B192A0(pArg2);
    Object_144AE16F0_7 tLocal20;
    void* pLocal19 = &tLocal20;
    void* pLocal21 = pArg1;
    void* pLocal22 = (void*)sub_0000000144AE1DA0;
    Object_144AE16F0_8 tLocal23;
    sub_0000000144AE3700(&tLocal23, sub_0000000144AE5A70(pLocal19, &pLocal22, &pLocal21, g_0000000149091C91, g_0000000149091C92, g_0000000149091C93));
    Object_144AE16F0_9 tLocal24;
    sub_0000000144AEDB80(pLocal17, sub_0000000144AEA700(pLocal18, &tLocal24, &tLocal23));
    sub_0000000144A357F0(&tLocal24);
    sub_0000000144AD20B0(&tLocal23);
    void* pLocal25 = &pArg1->n40;
    void* pLocal26 = sub_0000000144B192C0(pArg2);
    Object_144AE16F0_10 tLocal28;
    void* pLocal27 = &tLocal28;
    void* pLocal29 = pArg1;
    void* pLocal30 = (void*)sub_0000000144AE1EB0;
    Object_144AE16F0_11 tLocal31;
    sub_0000000144AE35F0(&tLocal31, sub_0000000144AE59A0(pLocal27, &pLocal30, &pLocal29, g_0000000149091C91, g_0000000149091C92, g_0000000149091C93));
    Object_144AE16F0_12 tLocal32;
    sub_0000000144AEDB80(pLocal25, sub_0000000144AEA530(pLocal26, &tLocal32, &tLocal31));
    sub_0000000144A357F0(&tLocal32);
    sub_0000000144AD2080(&tLocal31);
    return pArg1;
}
