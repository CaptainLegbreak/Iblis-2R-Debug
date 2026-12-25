// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9EAB0;
struct Object_140E9EAB0_1;
struct UNIT;
struct Object_140E9EAB0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_140E9EAB0
{
    void* _unk0x00[2];
};

void* sub_0000000140504970(void*, void*, void*);   // 0x0000000140504970
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
unsigned short sub_0000000140A806F0(void*);   // 0x0000000140A806F0
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
unsigned short sub_0000000140A808D0(void*);   // 0x0000000140A808D0
void sub_0000000140C78910(void*, int, unsigned char, unsigned short, unsigned short, unsigned short, unsigned short, void*);   // 0x0000000140C78910
int sub_0000000140E03C40(UNIT*, unsigned short);   // 0x0000000140E03C40
void* sub_0000000140E9F690(void*);   // 0x0000000140E9F690

// 0x0000000140E9EAB0
void sub_0000000140E9EAB0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    unsigned short nLocal2 = 0;
    unsigned short nLocal3 = nLocal2;
    unsigned short nLocal4 = nLocal3;
    unsigned short nLocal5 = nLocal4;
    Object_140E9EAB0 tLocal6;
    sub_0000000140E9F690(&tLocal6);
    if (sub_0000000140E03C40(pArg1, 1))
    {
        Object_140E9EAB0_1* pLocal7 = (Object_140E9EAB0_1*)sub_0000000140A80730(pArg1);
        if (pLocal7)
        {
            nLocal1 = 1;
            nLocal5 = sub_0000000140A808D0(pArg1);
            nLocal4 = (unsigned short)(pLocal7->n00 | pLocal7->n01 << 8);
            nLocal3 = (unsigned short)pLocal7->n02;
            nLocal2 = (unsigned short)MonsterUniqueTestFlag(pArg1, 4);
        }
    }
    else if (sub_0000000140E03C40(pArg1, 8))
    {
        void* pLocal8 = (void*)sub_0000000140A80730(pArg1);
        if (pLocal8)
        {
            nLocal1 = 2;
            nLocal5 = sub_0000000140A808D0(pArg1);
            nLocal4 = sub_0000000140A806F0(pArg1);
            Object_140E9EAB0 tLocal9;
            sub_0000000140504970(&tLocal9, pLocal8, (void*)9);
            tLocal6 = tLocal9;
        }
    }
    if (nLocal1 != 0)
        sub_0000000140C78910(pArg2, UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 61), (unsigned char)nLocal1, nLocal5, nLocal4, nLocal3, nLocal2, &tLocal6);
}
