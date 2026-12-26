// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142A47E70;
struct UNIT;
struct Object_1408CBB30;
struct Object_1408CBB30_1;
struct Object_1408CBB30_2;
struct Object_1408CBB30_3;
struct Object_1408CBB30_4;
struct Object_1408CBB30_4;
struct Object_1408CBB30_6;
struct Object_1408CBB30_7;
struct Object_1408CBB30_7;
struct Object_1408CBB30_7;
struct Object_1408CBB30_7;
struct Object_1408CBB30
{
    void* _unk0x00[2];
};
struct Object_1408CBB30_1
{
    char _unk0x00[0x5C0];
    int n5C0;                           // 0x5C0
};
struct Object_1408CBB30_2
{
    long long _unk0x00[5];
};
struct Object_1408CBB30_3
{
    void* _unk0x00[2];
};
struct Object_1408CBB30_4
{
    char _unk0x00[0xD1];
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x186];
};
struct Object_1408CBB30_6
{
    long long _unk0x00[5];
};
struct Object_1408CBB30_7
{
    void* _unk0x00[2];
};

extern char g_0000000145CB3204[];   // 0x0000000145CB3204
extern unsigned char g_0000000145CB3205;   // 0x0000000145CB3205
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140452380();   // 0x0000000140452380
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void* sub_00000001408AF790(void*, void*, void*, void*, int, unsigned char, unsigned char, void*, void*);   // 0x00000001408AF790
void sub_00000001408CB6E0(void*, void*, void*);   // 0x00000001408CB6E0
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158FB40(void*, Object_1408CBB30_7, void*, void*);   // 0x000000014158FB40
// iblis: differs a struct is passed by value
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001408CBB30
void sub_00000001408CBB30(Object_1408CBB30_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_1408CBB30 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001407279C0(pLocal2, g_0000000145CB3205);
    int nLocal5 = pArg1->n5C0;
    Object_1408CBB30_2 tLocal6;
    sub_00000001408AF790(&tLocal6, pLocal1, pLocal1, pArg2, nLocal5, 1, 1, 0, pLocal4);
    if (!sub_00000001403975D0(&tLocal6) && pArg2 && !GetItemInCursor())
    {
        Object_1408CBB30_3 tLocal7;
        sub_000000014069E3F0(pArg1, &tLocal7);
        Object_1408CBB30_4 tLocal8;
        tLocal8 = *(Object_1408CBB30_4*)g_000000014ABD0140;
        unsigned char nLocal9 = 0;
        if (GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452380()) && !sub_0000000140336790())
        {
            Object_1408CBB30_6 tLocal10;
            sub_00000001408CB6E0(pArg1, &tLocal10, pArg2);
            if (sub_0000000140363840(&tLocal10) > (void*)0)
            {
                tLocal8.nD1 = 1;
            }
            void* pLocal11 = c_str(&tLocal10);
            Object_1408CBB30_7 tLocal12;
            tLocal12 = *(Object_1408CBB30_7*)(&tLocal7);
            Object_1408CBB30_7 tLocal13;
            tLocal13 = tLocal12;
            void* pLocal14 = c_str(&tLocal6);
            sub_000000014158FB40(pLocal14, tLocal13, &tLocal8, pLocal11);
            nLocal9 = 1;
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
        if (!nLocal9)
        {
            Object_1408CBB30_7 tLocal15;
            tLocal15 = *(Object_1408CBB30_7*)(&tLocal7);
            void* pLocal16 = c_str(&tLocal6);
            sub_000000014158FB40(pLocal16, tLocal15, &tLocal8, g_0000000145CB3204);
        }
    }
    FreeBuffer(*(Buffer*)(&tLocal6));
}
