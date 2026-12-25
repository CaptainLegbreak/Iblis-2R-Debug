// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D3EE0;
struct Object_1404D3EE0_1;
struct Object_1404D2370;
struct Object_1404D2370
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001404D2760(int);   // 0x00000001404D2760
bool sub_00000001404D3EE0(Object_1404D3EE0*, Object_1404D3EE0_1*);   // 0x00000001404D3EE0
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001404D2370
int sub_00000001404D2370(unsigned char nArg1, int nArg2, int nArg3)
{
    if (nArg2 == -1)
    {
        return -1;
    }
    if (sub_0000000140336790() && (nArg2 == 220 || nArg2 == 219))
    {
        nArg2 = 359;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        void* pLocal2 = sub_00000001404D2760(nLocal1);
        Object_1404D2370 tLocal3;
        tLocal3.n00 = nArg2;
        tLocal3.n04 = nArg3;
        tLocal3.n08 = nArg1;
        sub_0000000140A6A010(&tLocal3.n0C);
        if (sub_00000001404D3EE0((Object_1404D3EE0*)pLocal2, (Object_1404D3EE0_1*)(&tLocal3)))
        {
            return nLocal1;
        }
    }
    return -1;
}
