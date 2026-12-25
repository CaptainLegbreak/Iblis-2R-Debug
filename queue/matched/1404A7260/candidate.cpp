// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1404A6E70;
struct Object_1404A7260;
struct Object_1404A7260_1;
struct Object_1404A7260_2;
struct Object_1404AAC00;
struct Object_1404A7260_2
{
    void* _unk0x00[6];
};
struct Object_1404A7260_1
{
    char _unk0x00[0x200];
};
struct Object_1404A7260
{
    char _unk0x00[0x200];
};
struct Object_1404AAC00
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1404A6E70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};

extern char g_0000000149D5E110[];   // 0x0000000149D5E110
extern unsigned char g_0000000149D5E178;   // 0x0000000149D5E178
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sub_000000014039CB00(void*, void*);   // 0x000000014039CB00
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void sub_0000000140403D60();   // 0x0000000140403D60
void sub_00000001404A6520(void*);   // 0x00000001404A6520
int sub_00000001404A6E70(Object_1404A6E70*);   // 0x00000001404A6E70
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
int sub_0000000140536D40();   // 0x0000000140536D40
void* sub_000000014054CAE0();   // 0x000000014054CAE0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(void*, void*, int, unsigned char, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0

// 0x00000001404A7260
int sub_00000001404A7260(Object_1404A6E70* pArg1)
{
    if (!sub_00000001404A6E70(pArg1))
        return 1;
    pArg1->p28 = sub_00000001409F6420(pArg1->p08);
    if (sub_000000014039CB00(pArg1->p08, pArg1->p28))
    {
        pArg1->n00 |= 128;
        sub_00000001404A6520(pArg1);
    }
    else
    {
        if (sub_0000000140536D40() == 5)
            sub_0000000140403D60();
        if (sub_000000014054CAE0())
        {
            if (g_0000000149D5E178)
            {
                int nLocal1 = sub_0000000140536CA0();
                int nLocal2 = sub_0000000140536C90();
                Object_1404A7260 tLocal3;
                sub_0000000140367BA0(&tLocal3, (void*)"Dropping item at %d %d", nLocal2, nLocal1);
                Object_1404A7260_1 tLocal4;
                sub_00000001403BE0F0(&tLocal4, &tLocal3);
                void* pLocal5 = sub_00000001415BA5F0();
                Object_1404AAC00 tLocal6;
                Object_1404AAC00* pLocal7 = &tLocal6;
                void* pLocal8 = sub_00000001404AAC00(pLocal7);
                Object_1404AAC00 tLocal9;
                Object_1404AAC00* pLocal10 = &tLocal9;
                void* pLocal11 = sub_00000001404AAC00(pLocal10);
                Object_1404AAC00 tLocal12;
                Object_1404AAC00* pLocal13 = &tLocal12;
                void* pLocal14 = sub_00000001404AAC00(pLocal13);
                Object_1404AAC00 tLocal15;
                Object_1404AAC00* pLocal16 = &tLocal15;
                void* pLocal17 = sub_00000001404AAC00(pLocal16);
                Object_1404A7260_2 tLocal18;
                Object_1404A7260_2* pLocal19 = &tLocal18;
                void* pLocal20 = sub_00000001404AAC70(pLocal19, g_0000000149D5E110);
                Buffer tLocal21;
                unsigned char nLocal22;
                sub_00000001403353E0(&tLocal21, (void const*)(&tLocal4), (unsigned long long)sub_0000000140335370(&nLocal22));
                sub_00000001415BA7C0(pLocal5, &tLocal21, 1, 0, pLocal20, pLocal17, pLocal14, pLocal11, pLocal8, 0);
                FreeBuffer(tLocal21);
            }
            return 0;
        }
    }
    return 1;
}
