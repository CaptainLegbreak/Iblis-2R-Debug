// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_14102DA40;
struct Object_14102DA40_1;
struct Object_14102DA40_2;
struct Object_14102DA40
{
    long long _unk0x00[24];
};
struct Object_14102DA40_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_14102DA40_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

extern char g_0000000145DD2026[];   // 0x0000000145DD2026
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403D59E0(void*, void*);   // 0x00000001403D59E0
void* sub_00000001403E5790(void*);   // 0x00000001403E5790
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_000000014102D440(void*, int);   // 0x000000014102D440
void* sub_000000014102D520(void*, UNIT*, int, int);   // 0x000000014102D520
void* sub_00000001410370E0();   // 0x00000001410370E0

// 0x000000014102DA40
void* sub_000000014102DA40(Object_14102DA40_2* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetType((UNIT*)pArg3);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp", 582);
    int nLocal3 = 0;
    D2COMMON_11013_ConvertMode(pArg3, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp", 584);
    Object_14102DA40 tLocal4;
    sub_000000014052EE80(&tLocal4);
    switch (nLocal1)
    {
    case 0:
        sub_00000001404109E0(&tLocal4, (void*)"%s/%s/", (void*)"data/hd/character", (void*)"player");
        break;
    case 1:
    {
        Object_14102DA40_1* pLocal5 = (Object_14102DA40_1*)sub_00000001403A85A0(3, nLocal2);
        if (pLocal5)
        {
            sub_00000001404109E0(&tLocal4, (void*)"%s/%s/", (void*)"data/hd/character", pLocal5->a3C[1] & ((int*)gdwBitMasks)[0] ? (void*)"npc" : (void*)"enemy");
        }
        break;
    }
    case 4:
        sub_00000001404109E0(&tLocal4, (void*)"%s/%s/", (void*)"data/hd/items", sub_000000014102D440(pArg1, nLocal2));
        break;
    case 2:
    {
            void* pLocal7;
        if ((void*)(long long)nLocal2 < sub_00000001403E5790(&pArg1->nC0))
        {
            void* pLocal6 = &pArg1->nC0;
            pLocal7 = c_str(sub_00000001403D59E0(pLocal6, (void*)(long long)nLocal2));
        }
        else
        {
            pLocal7 = g_0000000145DD2026;
        }
        sub_00000001404109E0(&tLocal4, (void*)"%s/%s/", (void*)"data/hd/objects", pLocal7);
        break;
    }
    case 3:
        sub_00000001404109E0(&tLocal4, (void*)"%s/", (void*)"data/hd/missiles");
        break;
    case 5:
        sub_00000001404109E0(&tLocal4, (void*)"%s/", (void*)"data/hd/roomtiles");
        break;
    default:
    {
            unsigned char nLocal9;
        void* pLocal8 = Allocator_143E5C680(&nLocal9);
        void* pLocal10 = sub_00000001410370E0();
        sub_0000000140354F20(pArg2, pLocal10, pLocal8);
        FreeBuffer(*(Buffer*)(&tLocal4));
        return pArg2;
    }
    }
    void* pLocal11 = sub_000000014102D520(pArg1, (UNIT*)pArg3, nLocal1, nLocal2);
    sub_000000014033DA40(&tLocal4, (void*)"%s.json", pLocal11);
    sub_000000014052EDD0(pArg2, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg2;
}
