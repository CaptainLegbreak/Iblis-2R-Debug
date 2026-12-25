// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038F940;
struct Object_14100DAA0;
struct Object_14100DAA0_1;
struct Object_142D74D30;
struct Object_14100DAA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_14100DAA0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14038F940
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140368DA0();   // 0x0000000140368DA0
void* sub_000000014038F940(Object_14038F940*);   // 0x000000014038F940
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_0000000142D72FE0(void*, int);   // 0x0000000142D72FE0
bool sub_0000000142D73070(void*, int);   // 0x0000000142D73070
bool sub_0000000142D731B0(void*, int);   // 0x0000000142D731B0
bool sub_0000000142D732F0(Object_142D74D30*, int);   // 0x0000000142D732F0
bool sub_0000000142D73460(void*, void*);   // 0x0000000142D73460
bool sub_0000000142D73600(void*, int);   // 0x0000000142D73600

// 0x000000014100DAA0
bool sub_000000014100DAA0(Object_14100DAA0_1* pArg1)
{
    if (!sub_0000000140368DA0())
    {
        void* pLocal1;
        void* pLocal2;
        long long nLocal3;
        Object_142D74D30* pLocal4;
        void* pLocal5;
        Object_142D74D30* pLocal6;
        void* pLocal7;
        void* pLocal8;
        void* pLocal9;
        Object_14100DAA0 tLocal10;
        int nLocal11;
        int nLocal12;
        int nLocal13;
        switch ((unsigned int)pArg1->n00)
        {
        case 65552:
        case 65554:
            pLocal9 = sub_000000014038F940((Object_14038F940*)GetInstance());
            nLocal13 = pArg1->n10;
            return sub_0000000142D72FE0(pLocal9, nLocal13);
        case 65553:
        case 65555:
            pLocal8 = sub_000000014038F940((Object_14038F940*)GetInstance());
            nLocal12 = pArg1->n10;
            return sub_0000000142D73070(pLocal8, nLocal12);
        case 65540:
            pLocal7 = sub_000000014038F940((Object_14038F940*)GetInstance());
            return sub_0000000142D731B0(pLocal7, 1);
        case 65544:
            pLocal6 = (Object_142D74D30*)sub_000000014038F940((Object_14038F940*)GetInstance());
            return sub_0000000142D732F0(pLocal6, 1);
        case 65541:
            pLocal5 = sub_000000014038F940((Object_14038F940*)GetInstance());
            return sub_0000000142D731B0(pLocal5, 4);
        case 65545:
            pLocal4 = (Object_142D74D30*)sub_000000014038F940((Object_14038F940*)GetInstance());
            return sub_0000000142D732F0(pLocal4, 4);
        case 65536:
            pLocal2 = sub_000000014038F940((Object_14038F940*)GetInstance());
            tLocal10.f00 = (float)pArg1->n04;
            tLocal10.f04 = (float)pArg1->n08;
            nLocal3 = *(long long*)&tLocal10;
            return sub_0000000142D73460(pLocal2, (void*)nLocal3);
        case 65539:
            pLocal1 = sub_000000014038F940((Object_14038F940*)GetInstance());
            nLocal11 = pArg1->n10;
            return sub_0000000142D73600(pLocal1, nLocal11);
        }
    }
    return false;
}
