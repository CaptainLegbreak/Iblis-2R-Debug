// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE2400;
struct Object_142FE2400_1;
struct Object_142FE2400_2;
struct Object_142FE2400_3;
struct Object_142FE42C0;
struct Object_142FE4680;
struct Object_142FE2400_3
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_142FE2400_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142FE2400_1
{
    void* _unk0x00[3];
};
struct Object_142FE2400
{
    void* _unk0x00[3];
};

void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141B0CB80(void*);   // 0x0000000141B0CB80
void* sub_0000000141C98060(void*, int);   // 0x0000000141C98060
void* sub_0000000141CAAC70(void*, int);   // 0x0000000141CAAC70
bool sub_0000000142DAC3A0(void*, void*);   // 0x0000000142DAC3A0
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
void* sub_0000000142FE3580(void*);   // 0x0000000142FE3580
bool sub_0000000142FE3780(void*, void*);   // 0x0000000142FE3780
void sub_0000000142FE42C0(Object_142FE42C0*, int, int);   // 0x0000000142FE42C0
int sub_0000000142FE4680(Object_142FE4680*, int);   // 0x0000000142FE4680
int sub_0000000142FE4720(void*);   // 0x0000000142FE4720
void* sub_0000000142FE4CF0(void*, void*);   // 0x0000000142FE4CF0
void* sub_0000000142FE4E60(void*, void*);   // 0x0000000142FE4E60

// 0x0000000142FE2400
void sub_0000000142FE2400(Object_142FE2400_3** pArg1, Object_142FE4680* pArg2)
{
    int nLocal1 = -1;
    bool bLocal2 = false;
    Object_142FE2400 tLocal3;
    sub_0000000142FE4CF0(pArg2, &tLocal3);
    Object_142FE2400_1 tLocal4;
    for (; sub_0000000142FE3780(&tLocal3, sub_0000000142FE4E60(pArg2, &tLocal4)); sub_0000000142FE3580(&tLocal3))
    {
        int nLocal5 = sub_0000000142FE4720(&tLocal3);
        int nLocal6 = sub_0000000142FE4680(pArg2, nLocal5);
        if (nLocal6 != nLocal1 && nLocal6 >= 0)
        {
            void* pLocal7 = sub_0000000142DE8E90(&((Object_142FE2400_2*)sub_00000001413AF190())->n08);
            int nLocal8;
            int nLocal9 = *(int*)sub_0000000141CAAC70(&nLocal8, nLocal6);
            void* pLocal10 = sub_0000000141C98060(pLocal7, nLocal9);
            void* pLocal11;
            void* pLocal12;
            bLocal2 = pLocal10 && (pLocal12 = &(*pArg1)->nD8, (pLocal11 = sub_0000000141B0CB80(pLocal10), sub_0000000142DAC3A0(pLocal11, pLocal12)));
            nLocal1 = nLocal6;
        }
        if (bLocal2)
            sub_0000000142FE42C0((Object_142FE42C0*)pArg2, nLocal5, nLocal6);
    }
}
