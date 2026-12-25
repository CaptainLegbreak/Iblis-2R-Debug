// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDCB0;
struct Object_14348C9E0;
struct Object_14348BF90;
struct Object_14348BF90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                          // 0x70
};

void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014343B4D0(void*, void*, int, int);   // 0x000000014343B4D0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014348C8E0(unsigned short*, int, int, void*, int);   // 0x000000014348C8E0
int sub_000000014348C9E0(Object_14348C9E0*, unsigned short*, int);   // 0x000000014348C9E0

// 0x000000014348BF90
int sub_000000014348BF90(Object_14348BF90* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = nArg3;
    int nLocal3 = sub_00000001433FEE50(pArg1->p60);
    do
    {
        void* pLocal4 = pArg1->p58;
        int nLocal5 = sub_000000014343B4D0(pLocal4, (short*)pArg2 + nLocal1, nLocal2, 0);
        if (nLocal5 == nLocal2)
        {
            return nArg3;
        }
        nLocal1 += nLocal5;
        nLocal2 -= nLocal5;
        int nLocal6 = sub_000000014348C9E0((Object_14348C9E0*)(&pArg1->n00), (unsigned short*)((short*)pArg2 + nLocal1), nLocal2);
        if (nLocal6 > 0)
        {
            return nLocal1;
        }
        nLocal5 = 0;
        for (; nLocal5 < nLocal3; ++nLocal5)
        {
            if (((unsigned char*)pArg1->p70)[nLocal5] == 255)
            {
                continue;
            }
            void* pLocal7 = pArg1->p60;
            void* pLocal8 = sub_0000000143427990(pLocal7, nLocal5);
            void* pLocal9 = sub_00000001433DDCB0((Object_1433DDCB0*)pLocal8);
            int nLocal10 = Length(pLocal8);
            if (nLocal10 <= nLocal2 && (char)sub_000000014348C8E0((unsigned short*)pArg2, nLocal1, nArg3, pLocal9, nLocal10))
            {
                return nLocal1;
            }
        }
        nLocal1 -= nLocal6;
        nLocal2 += nLocal6;
    } while (nLocal2);
    return nArg3;
}
