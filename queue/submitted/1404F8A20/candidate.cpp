// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405030E0;
struct Object_1405030E0_1;
struct UNIT;
struct Object_1404F8A20;
struct Object_1404F8A20_1;
struct Object_1404F8A20_2;
#pragma pack(push, 1)
struct Object_1404F8A20
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
#pragma pack(pop)
struct Object_1404F8A20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F8A20_2
{
    void* _unk0x00[2];
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_00000001405030E0(Object_1405030E0*, Object_1405030E0_1*);   // 0x00000001405030E0
void* sub_0000000140504970(void*, void*, void*);   // 0x0000000140504970
void sub_0000000140691D40(void*);   // 0x0000000140691D40
void sub_0000000140691E80(void*, void*);   // 0x0000000140691E80
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910

// 0x00000001404F8A20
void Handle_SCMD_CHANGEMONSTERUNIT(void* pArg1)
{
    Object_1404F8A20* pLocal1 = (Object_1404F8A20*)pArg1;
    int nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    unsigned short nLocal5 = pLocal1->n0A;
    unsigned short nLocal6 = pLocal1->n0C;
    if (pLocal1->n05 == 1)
    {
        void* pLocal7 = sub_000000014039C750(nLocal2, 1);
        if (!pLocal7)
        {
            return;
        }
        sub_0000000140A80910(pLocal7, nLocal3);
        void* pLocal8 = sub_0000000140A80730(pLocal7);
        ((unsigned char*)pLocal8)[0] = *(unsigned char*)((char*)&nLocal4 + 0);
        ((unsigned char*)pLocal8)[1] = (unsigned char)(nLocal4 >> 8);
        ((unsigned char*)pLocal8)[2] = *(unsigned char*)((char*)&nLocal5 + 0);
        if (nLocal6)
        {
            MonsterUniqueSetFlag((UNIT*)pLocal7, 4, 1);
        }
        MonsterUniqueSetFlag((UNIT*)pLocal7, 8, 1);
        sub_0000000140691D40(pLocal7);
        return;
    }
    else
    {
        if (pLocal1->n05 == 2)
        {
            void* pLocal9 = sub_000000014039C750(nLocal2, 1);
            if (!pLocal9)
            {
                return;
            }
            unsigned short nLocal10 = 0;
            for (; nLocal10 < 16; ++nLocal10)
            {
                unsigned short nLocal12 = (unsigned short)(1 << (unsigned int)nLocal10);
                if (nLocal4 & nLocal12)
                {
                    MonsterUniqueSetFlag((UNIT*)pLocal9, nLocal12, 1);
                }
            }
            sub_0000000140A80910(pLocal9, nLocal3);
            unsigned char nLocal13 = 9;
            Object_1404F8A20_2 tLocal14;
            sub_0000000140504970(&tLocal14, &pLocal1->n0F, (void*)(unsigned long long)(unsigned int)((Object_1404F8A20_1*)sub_00000001405030E0((Object_1405030E0*)(&pLocal1->n0E), (Object_1405030E0_1*)(&nLocal13)))->n00);
            sub_0000000140691E80(pLocal9, &tLocal14);
        }
    }
}
