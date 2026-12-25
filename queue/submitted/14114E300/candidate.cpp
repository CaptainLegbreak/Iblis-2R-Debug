// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114E300;
struct Object_14114E300_1;
struct Object_14114E300_2;
struct Object_14114E300_3;
struct Object_14114E300_4;
struct Object_14114E300_5;
struct Object_14114E300_6;
struct Object_14114E300_7;
struct Object_14114E300_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14114E300_6
{
    void* _unk0x00[2];
};
struct Object_14114E300_5
{
    void* _unk0x00[3];
};
struct Object_14114E300_4
{
    void* _unk0x00[3];
};
struct Object_14114E300_3
{
    char _unk0x00[0x1758];
    unsigned char n1758;                    // 0x1758
};
struct Object_14114E300_2
{
    void* _unk0x00[2];
};
struct Object_14114E300_1
{
    void* _unk0x00[2];
};
struct Object_14114E300
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

extern char g_000000014AA56C58[];   // 0x000000014AA56C58
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_0000000141154310(void*, void*, unsigned char);   // 0x0000000141154310
void* sub_0000000141199830(void*, void*, void*);   // 0x0000000141199830
void* sub_0000000141199A50(void*, void*, void*);   // 0x0000000141199A50
void* sub_000000014128E0D0(void*, int);   // 0x000000014128E0D0
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
void* sub_00000001413845C0(void*);   // 0x00000001413845C0
void* sub_00000001413AD740(void*);   // 0x00000001413AD740
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410

// 0x000000014114E300
void sub_000000014114E300(Object_14114E300_3* pArg1, void* pArg2, int nArg3)
{
    Object_14114E300* pLocal1 = (Object_14114E300*)sub_000000014128E0D0(pArg2, nArg3);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->nC8;
        Object_14114E300_1 tLocal3;
        sub_00000001413ED410(pLocal2, &tLocal3);
        if (sub_000000014067AF70(&tLocal3))
        {
            Object_14114E300_2 tLocal4;
            Object_14114E300_2* pLocal5 = &tLocal4;
            sub_0000000141154310(sub_0000000141199A50(pLocal5, &tLocal3, nullptr), g_000000014AA56C58, 0);
            void* pLocal6 = sub_00000001413AD740(sub_000000014067B010(&tLocal3));
            int* pLocal7 = (int*)sub_0000000140BC4160(pLocal6);
            for (int* pLocal8 = (int*)sub_0000000140BC4450(pLocal6); pLocal7 != pLocal8; ++pLocal7)
            {
                int nLocal9 = *pLocal7;
                void* pLocal10 = &pArg1->n1758;
                Object_14114E300_4 tLocal11;
                sub_00000001413E80E0(pLocal10, &tLocal11, &nLocal9);
                void* pLocal12 = &pArg1->n1758;
                Object_14114E300_5 tLocal13;
                if (sub_00000001412D3CD0(&tLocal11, sub_00000001413E3740(pLocal12, &tLocal13)))
                {
                    Object_14114E300_6 tLocal14;
                    Object_14114E300_6* pLocal15 = &tLocal14;
                    sub_0000000141154310(sub_0000000141199830(pLocal15, &((Object_14114E300_7*)sub_00000001413845C0(&tLocal11))->n08, nullptr), g_000000014AA56C58, 0);
                }
            }
        }
        sub_0000000140679190(&tLocal3);
    }
}
