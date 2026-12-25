// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDCB0;
struct Object_143427990;
struct Object_14348CAF0;
struct Object_14348C180;
struct Object_14348C180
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
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
int sub_000000014343B7C0(void*, void*, int, int);   // 0x000000014343B7C0
bool sub_000000014348C8E0(unsigned short*, int, int, void*, int);   // 0x000000014348C8E0
int sub_000000014348CAF0(Object_14348CAF0*, unsigned short*, int);   // 0x000000014348CAF0

// 0x000000014348C180
int sub_000000014348C180(Object_14348C180* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = nArg3;
    int nLocal2 = sub_00000001433FEE50(pArg1->p60);
    do
    {
        void* pLocal3 = pArg1->p58;
        nLocal1 = sub_000000014343B7C0(pLocal3, pArg2, nLocal1, 0);
        if (!nLocal1)
        {
            return 0;
        }
        int nLocal4 = sub_000000014348CAF0((Object_14348CAF0*)(&pArg1->n00), (unsigned short*)pArg2, nLocal1);
        if (nLocal4 > 0)
        {
            return nLocal1;
        }
        int nLocal5 = 0;
        for (; nLocal5 < nLocal2; ++nLocal5)
        {
            if (((unsigned char*)pArg1->p70)[nLocal5] == 255)
            {
                continue;
            }
            void* pLocal6 = pArg1->p60;
            void* pLocal7 = sub_0000000143427990((Object_143427990*)pLocal6, nLocal5);
            void* pLocal8 = sub_00000001433DDCB0((Object_1433DDCB0*)pLocal7);
            int nLocal9 = Length(pLocal7);
            if (nLocal9 <= nLocal1 && (char)sub_000000014348C8E0((unsigned short*)pArg2, nLocal1 - nLocal9, nArg3, pLocal8, nLocal9))
            {
                return nLocal1;
            }
        }
        nLocal1 += nLocal4;
    } while (nLocal1);
    return 0;
}
