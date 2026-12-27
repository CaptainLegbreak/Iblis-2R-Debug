// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140B08390;
struct Object_140B08390_1;
struct UNIT;
struct Object_140A684E0;
struct Object_140A684E0_1;
struct Object_140A684E0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0xC];
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    int n50;                            // 0x50
    char _unk0x54[0x1C];
    void* p70;                          // 0x70
};
struct Object_140A684E0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A65B80(UNIT*, int);   // 0x0000000140A65B80
int sub_0000000140A68440(D2DynamicPathStrc*, UNIT*);   // 0x0000000140A68440
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B08390(Object_140B08390_1*, Object_140B08390*);   // 0x0000000140B08390

// one object in the frame
struct Group_140A684E0_2
{
    unsigned short nLocal2;
    unsigned short nLocal3;
};

// 0x0000000140A684E0
int sub_0000000140A684E0(Object_140A684E0* pArg1, int nArg2)
{
    switch (pArg1->n50)
    {
    case 5:
    case 6:
        if (pArg1->n30 >= pArg1->n34)
        {
            return 1;
        }
    default:
    {
        void* pLocal1 = pArg1->p40;
            Group_140A684E0_2 tGroup2;

        if (!pArg1->p70)
        {
            if (pArg1->n30 >= pArg1->n34)
            {
                tGroup2.nLocal2 = (unsigned short)(pArg1->n00 >> 16);
                tGroup2.nLocal3 = (unsigned short)(pArg1->n04 >> 16);
                if (tGroup2.nLocal2 != pArg1->n18 || tGroup2.nLocal3 != pArg1->n1A)
                {
                    return sub_0000000140A65B80((UNIT*)pLocal1, 0);
                }
            }
            return 1;
        }
        if (sub_0000000140A68440((D2DynamicPathStrc*)pArg1, (UNIT*)pLocal1))
        {
            return 0;
        }
        tGroup2.nLocal2 = (unsigned short)(pArg1->n00 >> 16);
        tGroup2.nLocal3 = (unsigned short)(pArg1->n04 >> 16);
            Object_140A684E0_1 tLocal4;
        sub_0000000140B08390((Object_140B08390_1*)(&tLocal4), (Object_140B08390*)pArg1);
        switch (UnitGetType((UNIT*)pArg1->p70))
        {
        case 0:
        case 1:
        {
            int nLocal5 = pArg1->n14 - tLocal4.n00;
            int nLocal6 = pArg1->n16 - tLocal4.n02;
            if (sub_000000014041DF40(nLocal5) > 5 || sub_000000014041DF40(nLocal6) > 5)
            {
                return sub_0000000140A65B80((UNIT*)pLocal1, 1);
            }
        }
        default:
            if (pArg1->n30 >= pArg1->n34 && (pArg1->n18 != tGroup2.nLocal2 || pArg1->n1A != tGroup2.nLocal3))
            {
                return sub_0000000140A65B80((UNIT*)pLocal1, 1);
            }
            return 1;
        }
    }
    }
}
