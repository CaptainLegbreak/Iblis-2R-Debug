// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B120B0;
struct Object_142B120B0_1;
struct Object_142B120B0_2;
struct Object_142B120B0_3;
struct Object_142B120B0_4;
struct Object_142B120B0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_142B120B0_3
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142B120B0_2
{
    void* _unk0x00[3];
};
struct Object_142B120B0_1
{
    void* _unk0x00[2];
};
struct Object_142B120B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_000000014AFC3349;   // 0x000000014AFC3349
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689AD0(void*);   // 0x0000000140689AD0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AE50(void*);   // 0x000000014068AE50
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void sub_0000000141067BD0(void*);   // 0x0000000141067BD0
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
bool sub_0000000142B128D0(void*, void*, void*);   // 0x0000000142B128D0
void* sub_0000000142B13070(void*, void*, void*, unsigned char);   // 0x0000000142B13070
void* sub_0000000142B13180(void*, void*);   // 0x0000000142B13180
void* sub_0000000142B13970(void*, void*);   // 0x0000000142B13970
void* sub_0000000142B16200(void*, void*, void*);   // 0x0000000142B16200

// 0x0000000142B120B0
void sub_0000000142B120B0(Object_142B120B0_3* pArg1, int nArg2, Object_142B120B0* pArg3)
{
    void* pLocal1 = &pArg3->n10;
    Object_142B120B0_1 tLocal2;
    sub_00000001413ED410(pLocal1, &tLocal2);
    if (sub_00000001410495A0(&tLocal2, nullptr))
    {
        if (g_000000014AFC3349)
        {
            Object_142B120B0_2 tLocal3;
            sub_0000000142B13970(&tLocal3, sub_00000001406806C0(sub_000000014067B010(&tLocal2)));
            void* pLocal4;
            void* pLocal5 = *(void**)sub_0000000142B13180(&pLocal4, &pArg1->n08);
            void* pLocal6 = pLocal5;
            void* pLocal7 = sub_000000014068AEE0(&tLocal3);
            void* pLocal8 = sub_0000000140689B60(&tLocal3);
            if (sub_0000000142B128D0(pLocal8, pLocal7, pLocal6))
            {
                sub_0000000141067BD0(&tLocal3);
                sub_0000000140679190(&tLocal2);
                return;
            }
            sub_0000000141067BD0(&tLocal3);
        }
        Object_142B120B0_4 tLocal9 = {};
        void* pLocal10 = pArg1->p00;
        unsigned char nLocal11 = tLocal9.n00;
        unsigned char nLocal12 = nLocal11;
        void* pLocal13 = sub_000000014068AE50(pArg1->p00);
        void* pLocal14 = sub_0000000140689AD0(pArg1->p00);
        void* pLocal15 = sub_0000000142B13070(pLocal14, pLocal13, &tLocal2, nLocal12);
        sub_0000000142B16200(pLocal10, pLocal15, &tLocal2);
    }
    sub_0000000140679190(&tLocal2);
}
