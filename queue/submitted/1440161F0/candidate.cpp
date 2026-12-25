// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2RLoadingStrc;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_1408F4A50;
struct Object_1408F4AB0;
struct Object_1408F4AD0;
struct Object_141603AA0;
struct Object_141603AA0_1;
struct Object_1416171B0;
struct Object_142A47E70;
struct Object_1440161F0;
struct Object_1440161F0_1;
struct Object_1440161F0;
struct Object_1440161F0_3;
struct Object_1440161F0_4;
struct Object_1440161F0_5;
struct Object_1440161F0_6;
struct Object_1440161F0_7;
struct Object_1440161F0_8;
struct Object_1440161F0_9;
struct Object_1440161F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x98];
};
struct Object_1440161F0_1
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
};
struct Object_1440161F0_3
{
    int n00;                            // 0x00
};
struct Object_1440161F0_4
{
    long long _unk0x00[5];
};
struct Object_1440161F0_5
{
    void* _unk0x00[2];
};
struct Object_1440161F0_6
{
    void* _unk0x00[2];
};
struct Object_1440161F0_7
{
    void* _unk0x00[2];
};
struct Object_1440161F0_8
{
    void* _unk0x00[2];
};
struct Object_1440161F0_9
{
    void* _unk0x00[6];
};
struct Interface_1440161F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

extern unsigned char g_000000014B84D768;   // 0x000000014B84D768
extern char g_000000014B84D850[];   // 0x000000014B84D850
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140451970();   // 0x0000000140451970
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
int sub_00000001408F4A50(Object_1408F4A50*, int);   // 0x00000001408F4A50
void* sub_00000001408F4AB0(Object_1408F4AB0*);   // 0x00000001408F4AB0
void* sub_00000001408F4AD0(Object_1408F4AD0*);   // 0x00000001408F4AD0
void* sub_00000001408F4C60(void*);   // 0x00000001408F4C60
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void* sub_000000014158F810();   // 0x000000014158F810
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void sub_0000000141603AA0(Object_141603AA0*, Object_141603AA0_1*);   // 0x0000000141603AA0
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
bool sub_0000000143C5D1E0(void*);   // 0x0000000143C5D1E0
void* sub_0000000143F921C0(void*, void*);   // 0x0000000143F921C0
void sub_0000000144016F40();   // 0x0000000144016F40
void sub_0000000144016FE0(void*);   // 0x0000000144016FE0
void sub_0000000144017210(void*);   // 0x0000000144017210

// 0x00000001440161F0
void sub_00000001440161F0(Object_1440161F0_1* pArg1)
{
    Object_1440161F0 tLocal1;
    tLocal1 = *(Object_1440161F0*)sub_00000001408F4AD0((Object_1408F4AD0*)pArg1->p170);
    void* pLocal2 = sub_000000014158F810();
    int nLocal3 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451970());
    tLocal1.n04 = sub_00000001408F4A50((Object_1408F4A50*)pLocal2, nLocal3);
    void* pLocal4 = pArg1->p170;
    sub_0000000141603AA0((Object_141603AA0*)pLocal4, (Object_141603AA0_1*)(&tLocal1));
    if (pArg1->p178)
    {
        void* pLocal5 = pArg1->p178;
        sub_000000014069E570((Object_14069E570*)pLocal5, (Object_14069E570_1*)(&tLocal1));
    }
    Object_1440161F0_3* pLocal6 = (Object_1440161F0_3*)sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0());
    if (!pLocal6->n00)
    {
        sub_0000000144016F40();
    }
    sub_0000000144017210(pArg1);
    if (!g_000000014B84D768)
    {
        g_000000014B84D768 = 1;
        Object_1440161F0_4 tLocal7;
        InlineString16(&tLocal7);
        if (sub_0000000143C5D1E0(&tLocal7))
        {
            void* pLocal8 = sub_00000001415BA5F0();
            Object_1440161F0_5 tLocal10;
            void* pLocal9 = &tLocal10;
            void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
            Object_1440161F0_6 tLocal13;
            void* pLocal12 = &tLocal13;
            void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
            Object_1440161F0_7 tLocal16;
            void* pLocal15 = &tLocal16;
            void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal15);
            Object_1440161F0_8 tLocal19;
            void* pLocal18 = &tLocal19;
            void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
            Object_1440161F0_9 tLocal22;
            void* pLocal21 = &tLocal22;
            void* pLocal23 = sub_00000001404AAC70((Object_1404AAC70*)pLocal21, (Object_1404AAC70_1*)g_000000014B84D850);
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal8, &tLocal7, 4, 0, (int*)pLocal23, pLocal20, pLocal17, pLocal14, pLocal11, 0);
        }
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_0000000144016FE0(pArg1);
    void* pLocal24 = sub_00000001408F4AB0((Object_1408F4AB0*)sub_00000001415BA5F0());
    pArg1->n168 = (int)(long long)((char*)sub_00000001408F4C60(pLocal24) - 1);
    void* pLocal25 = sub_0000000143F921C0(pArg1, (void*)"ListContainer");
    if (pLocal25)
    {
        ((Interface_1440161F0*)pLocal25)->vf24();
        void* pLocal26 = sub_0000000140FAE990(pArg1, (void*)"ChatHistoryScrollBar");
        if (pLocal26)
        {
            sub_00000001416172B0((Object_1416171B0*)pLocal26, 1.0f, 1);
        }
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
