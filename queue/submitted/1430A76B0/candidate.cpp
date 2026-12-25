// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1430A76B0)(void*, void*, int, int, int, void*);
struct DescriptorTableCache;
struct Object_142D94100;
struct Object_1430A76B0;
struct Object_1430A76B0_1;
struct Object_1430A76B0_2;
struct Object_1430A76B0_3;
struct Object_1430A76B0_4;
struct sub_0000000142E707A0_Record;
struct Object_1430A76B0_4
{
    char _unk0x00[0x100];
    Fn_1430A76B0 p100;                      // 0x100
};
struct Object_1430A76B0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_1430A76B0_2
{
    char _unk0x00[0x8];
    Object_1430A76B0_3* p08;                // 0x08
};
struct Object_1430A76B0_1
{
    void* _unk0x00[3];
};
struct Object_1430A76B0
{
    void* _unk0x00[2];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_1430A76B0_4** p10;               // 0x10
};

extern unsigned char g_0000000147C80DB3;   // 0x0000000147C80DB3
extern char g_0000000147C82970[];   // 0x0000000147C82970
extern char g_000000014B0276A8[];   // 0x000000014B0276A8
extern char g_000000014B027750[];   // 0x000000014B027750
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_0000000142B24240(void*, void*);   // 0x0000000142B24240
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142D94100(Object_142D94100*);   // 0x0000000142D94100
int sub_00000001430940B0(void*);   // 0x00000001430940B0
void* sub_00000001430A91E0(void*, int);   // 0x00000001430A91E0
void* sub_00000001430AA630(void*, void*);   // 0x00000001430AA630
void* sub_00000001430AC2B0(void*);   // 0x00000001430AC2B0
void* sub_00000001430AC540(void*);   // 0x00000001430AC540
void* sub_00000001430ADD30(void*);   // 0x00000001430ADD30

// 0x00000001430A76B0
bool OnTextureReloaded(DescriptorTableCache* pArg1)
{
    Object_1430A76B0 tLocal1;
    sub_000000014101AC30(&tLocal1, g_000000014B0276A8, g_0000000147C80DB3);
    Object_1430A76B0_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000147C82970, 1);
    sub_000000014102B350(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    bool bLocal3 = false;
    void* pLocal4 = g_000000014B027750;
    Object_1430A76B0_2* pLocal5 = (Object_1430A76B0_2*)sub_00000001430AC2B0(pLocal4);
    for (Object_1430A76B0_2* pLocal6 = (Object_1430A76B0_2*)sub_00000001430AC540(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1430A76B0_2* pLocal7 = pLocal5;
        Object_1430A76B0_3* pLocal8 = pLocal7->p08;
        for (int nLocal9 = 0; pLocal8 && (unsigned long long)(long long)nLocal9 < (unsigned long long)sub_00000001430ADD30(&pLocal8->n30); ++nLocal9)
        {
            void* pLocal10;
            if (sub_0000000142B24240((pLocal10 = &pLocal8->n30, sub_00000001430AA630(pLocal10, (void*)(long long)nLocal9)), pArg1))
            {
                void* pLocal11 = sub_0000000142D94100((Object_142D94100*)sub_000000014106B4B0(pArg1));
                Object_1430A76B0_4** pLocal12 = sub_0000000142B782F0()->p10;
                Fn_1430A76B0 pLocal13 = (*pLocal12)->p100;
                int nLocal14 = sub_00000001430940B0(&pLocal11);
                void* pLocal15 = sub_00000001430A91E0(&pLocal8->n00, 5);
                pLocal13(pLocal12, pLocal15, 0, nLocal9, nLocal14, &pLocal11);
                bLocal3 = true;
            }
        }
    }
    bool bLocal16 = bLocal3;
    sub_000000014101E2A0(&tLocal1);
    return bLocal16;
}
