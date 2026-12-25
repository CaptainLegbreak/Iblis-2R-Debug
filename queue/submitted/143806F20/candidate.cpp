// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438066C0;
struct Object_1438069C0;
struct Object_143806E10;
struct Object_143806F20;
struct Object_143806F20_1;
struct Object_143806F20_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143806F20
{
    char _unk0x00[0x30];
    Object_143806E10* p30;                  // 0x30
};
struct Object_143806E10
{
    Object_143806F20_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x58];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
};

void sub_0000000143806600(void*);   // 0x0000000143806600
bool sub_00000001438066C0(Object_1438066C0*);   // 0x00000001438066C0
void sub_00000001438069C0(Object_1438069C0*);   // 0x00000001438069C0
bool sub_0000000143806A00(void*);   // 0x0000000143806A00
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143806E10(Object_143806E10*);   // 0x0000000143806E10
void sub_0000000143809990(void*, unsigned char);   // 0x0000000143809990

// 0x0000000143806F20
bool sub_0000000143806F20(Object_143806F20* pArg1)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    Object_143806E10* pLocal3 = pArg1->p30;
    while (true)
    {
        if (pLocal3->n0C == 1)
        {
            nLocal2 |= sub_0000000143806E10(pLocal3);
            if (pLocal3->n78 < pLocal3->n74)
                break;
            if (pLocal3->n08 == 4 && pLocal3->n10 == 0 && sub_00000001438066C0((Object_1438066C0*)pLocal3))
                break;
            sub_0000000143806600(pLocal3);
            pLocal3->n0C = 2;
            if (pLocal3->n08 == 3 && pLocal3->n10 == 0 && sub_00000001438066C0((Object_1438066C0*)pLocal3))
                break;
        }
        if (pLocal3->n0C == 2)
        {
            nLocal1 |= sub_0000000143806A00(pLocal3);
            if (pLocal3->n08 != 2 && pLocal3->n10 == 0)
            {
                sub_00000001438069C0((Object_1438069C0*)pLocal3);
                sub_0000000143809990(pLocal3, pLocal3->n08 == 4 ? true : false);
                pLocal3->n0C = 1;
            }
            else if (pLocal3->n6C >= pLocal3->n70)
            {
                sub_0000000143809990(pLocal3, 0);
                pLocal3->n0C = 1;
            }
            else if (pLocal3->p00->n08 == 0)
                break;
        }
    }
    return nLocal1 || nLocal2;
}
