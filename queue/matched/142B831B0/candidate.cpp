// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE240;
struct Object_1413B0610;
struct Object_142B831B0;
struct Object_142B831B0_1;
struct PopcornAsset;
struct Object_142B831B0_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_142B831B0
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};
struct PopcornAsset
{
    bool SetEffect(void*, void*);   // 0x0000000142FE03B0
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
bool sub_0000000141384170(void*);   // 0x0000000141384170
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
void* sub_00000001413AF190();   // 0x00000001413AF190
bool sub_00000001413B0610(Object_1413B0610*);   // 0x00000001413B0610
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
void* sub_0000000142BD6780(void*, void*, void*, int, void*);   // 0x0000000142BD6780
void* sub_0000000142DA02D0(void*, void*);   // 0x0000000142DA02D0

// 0x0000000142B831B0
void* sub_0000000142B831B0(Object_1413AE240* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413AE240(pArg1);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4 = sub_0000000141549BC0(pLocal3, pArg3);
    void* pLocal5;
    sub_0000000142BD6780(pLocal1, &pLocal5, pArg2, 0, pLocal4);
    void* pLocal6 = nullptr;
    if (sub_0000000141384170(&pLocal5) && sub_00000001413B0610((Object_1413B0610*)sub_0000000141384770(&pLocal5)))
    {
        if (((Object_142B831B0*)sub_0000000141384770(&pLocal5))->n1A0)
        {
            PopcornAsset* pLocal7 = (PopcornAsset*)sub_0000000141384770(&pLocal5);
            void* pLocal8;
            void* pLocal9 = &pLocal8;
            void* pLocal10 = sub_0000000141549BC0(pLocal9, pArg3);
            void* pLocal11 = &((Object_142B831B0_1*)sub_0000000141384770(&pLocal5))->nD8;
            pLocal7->SetEffect(pLocal11, pLocal10);
        }
        void* pLocal12 = sub_00000001413AF190();
        void* pLocal13;
        void* pLocal14 = &pLocal13;
        void* pLocal15 = sub_00000001412AECA0(pLocal14, &pLocal5);
        pLocal6 = sub_0000000142DA02D0(pLocal12, pLocal15);
    }
    void* pLocal16 = pLocal6;
    sub_00000001410932A0(&pLocal5);
    sub_0000000141066900(pArg3);
    return pLocal16;
}
