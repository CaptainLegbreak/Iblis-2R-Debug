// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141149EA0;
struct Object_141149EA0_1;
struct Object_141149EA0_2;
struct Object_141149EA0_3;
struct Object_141149EA0_4;
struct Object_141149EA0_5;
struct Object_1413ADB50;
struct Object_141149EA0_5
{
    void* _unk0x00[2];
};
struct Object_141149EA0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141149EA0_3
{
    void* _unk0x00[4];
};
struct Object_141149EA0_2
{
    void* _unk0x00[3];
};
struct Object_141149EA0_1
{
    char _unk0x00[0x1758];
    unsigned char n1758;                    // 0x1758
};
struct Object_141149EA0
{
    void* _unk0x00[2];
};

extern char g_000000014AA56C58[];   // 0x000000014AA56C58
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void sub_0000000141154310(void*, void*, unsigned char);   // 0x0000000141154310
void* sub_0000000141199830(void*, void*, void*);   // 0x0000000141199830
void* sub_000000014128D000(void*, int);   // 0x000000014128D000
void* sub_000000014128E890(void*, int);   // 0x000000014128E890
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
void* sub_0000000141384500(void*);   // 0x0000000141384500
void* sub_00000001413845C0(void*);   // 0x00000001413845C0
void* sub_00000001413AD740(void*);   // 0x00000001413AD740
void* sub_00000001413ADB50(Object_1413ADB50*, void*);   // 0x00000001413ADB50
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0

// 0x0000000141149EA0
void sub_0000000141149EA0(Object_141149EA0_1* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    if (sub_000000014067AF70(pArg2))
    {
        void* pLocal1 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
        for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            int nLocal4 = *pLocal2;
            float* pLocal5 = (float*)sub_000000014128D000(pArg3, nLocal4);
            if (pLocal5)
                *pLocal5 = fArg4;
            Object_1413ADB50* pLocal6 = (Object_1413ADB50*)sub_000000014128E890(pArg3, nLocal4);
            if (pLocal6)
            {
                Object_141149EA0 tLocal7;
                Object_141149EA0* pLocal8 = &tLocal7;
                sub_0000000141149EA0(pArg1, sub_00000001413ADB50(pLocal6, pLocal8), pArg3, fArg4);
            }
        }
        void* pLocal9 = sub_00000001413AD740(sub_000000014067B010(pArg2));
        int* pLocal10 = (int*)sub_0000000140BC4160(pLocal9);
        for (int* pLocal11 = (int*)sub_0000000140BC4450(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            int nLocal12 = *pLocal10;
            void* pLocal13 = &pArg1->n1758;
            Object_141149EA0_2 tLocal14;
            sub_00000001413E80E0(pLocal13, &tLocal14, &nLocal12);
            Object_141149EA0_2* pLocal15 = &tLocal14;
            void* pLocal16 = &pArg1->n1758;
            Object_141149EA0_3 tLocal17;
            if (sub_00000001412D3CD0(pLocal15, sub_00000001413E3740(pLocal16, &tLocal17)))
            {
                void* pLocal18 = &((Object_141149EA0_4*)sub_00000001413845C0(pLocal15))->n08;
                Object_141149EA0_5 tLocal19;
                Object_141149EA0_5* pLocal20 = &tLocal19;
                sub_0000000141154310(sub_0000000141199830(pLocal20, pLocal18, nullptr), g_000000014AA56C58, 1);
                void* pLocal21 = sub_00000001406806C0(sub_0000000141384500(pLocal18));
                void* pLocal22 = pLocal21;
                int* pLocal23 = (int*)sub_00000001410784E0(pLocal22);
                for (int* pLocal24 = (int*)sub_000000014107A060(pLocal22); pLocal23 != pLocal24; ++pLocal23)
                {
                    int nLocal25 = *pLocal23;
                    float* pLocal26 = (float*)sub_000000014128D000(pArg3, nLocal25);
                    if (pLocal26)
                        *pLocal26 = fArg4;
                }
            }
        }
    }
    sub_0000000140679190(pArg2);
}
