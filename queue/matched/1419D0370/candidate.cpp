// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199A3F0;
struct Object_14199A3F0_1;
struct Object_1419CFAB0;
struct Object_1419D0370;
struct Object_1419D0370_1;
struct Object_1419D0370_2;
struct Object_1419D0370_3;
struct Object_1419D0710;
struct Object_1419D4A30;
struct Object_1419D0370_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D0370_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
};
struct Object_1419D0370_1
{
    void* _unk0x00[4];
};
struct Object_1419D0370
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
};
struct Object_14199A3F0
{
    void* sub_000000014199A3F0(Object_14199A3F0_1*);   // 0x000000014199A3F0
    void* _unk0x00[3];
};
struct Object_1419D0710
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x4D0];
    unsigned char n569;                     // 0x569
};

void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000140F6B7E0(void*);   // 0x0000000140F6B7E0
void* sub_0000000140F6BAF0(void*);   // 0x0000000140F6BAF0
void sub_00000001419CFAB0(Object_1419CFAB0*, unsigned char);   // 0x00000001419CFAB0
bool sub_00000001419D0710(Object_1419D0710*);   // 0x00000001419D0710
void sub_00000001419D0E70(void*);   // 0x00000001419D0E70
bool sub_00000001419D15C0(void*, void*);   // 0x00000001419D15C0
bool sub_00000001419D19F0(void*, unsigned char);   // 0x00000001419D19F0
void* sub_00000001419D2590(void*, void*, void*);   // 0x00000001419D2590
void* sub_00000001419D4890(void*);   // 0x00000001419D4890
void* sub_00000001419D4A30(Object_1419D4A30*);   // 0x00000001419D4A30

// 0x00000001419D0370
bool sub_00000001419D0370(Object_1419D0710* pArg1, unsigned char nArg2)
{
    if (!sub_00000001419D0710(pArg1))
    {
        Object_1419D4A30* pLocal1 = (Object_1419D4A30*)(&pArg1->n98);
        Object_1419D0370* pLocal2 = (Object_1419D0370*)sub_00000001419D4890(pLocal1);
        for (Object_1419D0370* pLocal3 = (Object_1419D0370*)sub_00000001419D4A30(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_1419D0370* pLocal4 = pLocal2;
            void* pLocal5 = &pLocal4->n08;
            Object_14199A3F0_1** pLocal6 = (Object_14199A3F0_1**)sub_0000000140F6B7E0(pLocal5);
            for (Object_14199A3F0_1** pLocal7 = (Object_14199A3F0_1**)sub_0000000140F6BAF0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
            {
                Object_14199A3F0 tLocal8;
                (&tLocal8)->sub_000000014199A3F0(*pLocal6);
                Object_1419D0370_1 tLocal9;
                Object_1419D0370_1* pLocal10 = &tLocal9;
                bool bLocal11 = sub_00000001419D15C0(&tLocal8, sub_00000001419D2590(pLocal10, &tLocal8, &nArg2));
                if (bLocal11)
                {
                    sub_000000014041C7D0(&tLocal8);
                    break;
                }
                sub_000000014041C7D0(&tLocal8);
            }
        }
    }
    sub_00000001419D0E70(pArg1);
    unsigned char nLocal12 = 0;
    Object_1419D4A30* pLocal13 = (Object_1419D4A30*)(&pArg1->n98);
    Object_1419D0370_2* pLocal14 = (Object_1419D0370_2*)sub_00000001419D4890(pLocal13);
    for (Object_1419D0370_2* pLocal15 = (Object_1419D0370_2*)sub_00000001419D4A30(pLocal13); pLocal14 != pLocal15; ++pLocal14)
    {
        Object_1419D0370_2* pLocal16 = pLocal14;
        void* pLocal17 = &pLocal16->n08;
        Object_14199A3F0_1** pLocal18 = (Object_14199A3F0_1**)sub_0000000140F6B7E0(pLocal17);
        for (Object_14199A3F0_1** pLocal19 = (Object_14199A3F0_1**)sub_0000000140F6BAF0(pLocal17); pLocal18 != pLocal19; ++pLocal18)
        {
            Object_14199A3F0 tLocal20;
            (&tLocal20)->sub_000000014199A3F0(*pLocal18);
            Object_1419D0370_3 tLocal21 = {};
            bool bLocal22 = sub_00000001419D19F0(&tLocal20, tLocal21.n00);
            if (bLocal22)
            {
                nLocal12 = 1;
                sub_000000014041C7D0(&tLocal20);
                break;
            }
            sub_000000014041C7D0(&tLocal20);
        }
    }
    if (pArg1->n569 != nLocal12)
    {
        sub_00000001419CFAB0((Object_1419CFAB0*)pArg1, nLocal12);
        pArg1->n569 = nLocal12;
    }
    return true;
}
