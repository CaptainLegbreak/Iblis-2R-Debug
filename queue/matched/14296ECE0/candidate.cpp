// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14296ECE0;
struct Object_14296ECE0_1;
struct Object_14296ECE0
{
    unsigned int n00;                   // 0x00
};
struct Object_14296ECE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[4];
};

void* sub_000000014295DA10(void*);   // 0x000000014295DA10
bool sub_000000014295E5C0(int);   // 0x000000014295E5C0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014296ECE0
bool sub_000000014296ECE0(Object_14296ECE0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    unsigned int nLocal1 = pArg1->n00;
    if (nLocal1 < 32)
    {
        unsigned char nLocal2 = 0;
        nLocal2 = (unsigned char)(nLocal2 | (nLocal1 == 10 && nArg2 & 0x100000));
        nLocal2 = (unsigned char)(nLocal2 | (nLocal1 == 9 && nArg2 & 0x400));
        if (!nLocal2)
        {
            return false;
        }
    }
    if (nLocal1 == 127)
    {
        return false;
    }
    if (nLocal1 >= 0xE000 && nLocal1 <= 0xF8FF)
    {
        return false;
    }
    if (nLocal1 > 0xFFFF)
    {
        return false;
    }
    if (nArg2 & 0x2000F)
    {
        if (nArg2 & 1 && (nLocal1 < 48 || nLocal1 > 57) && nLocal1 != 46 && nLocal1 != 45 && nLocal1 != 43 && nLocal1 != 42 && nLocal1 != 47)
        {
            return false;
        }
        if (nArg2 & 0x20000 && (nLocal1 < 48 || nLocal1 > 57) && nLocal1 != 46 && nLocal1 != 45 && nLocal1 != 43 && nLocal1 != 42 && nLocal1 != 47 && nLocal1 != 101 && nLocal1 != 69)
        {
            return false;
        }
        if (nArg2 & 2 && (nLocal1 < 48 || nLocal1 > 57) && (nLocal1 < 97 || nLocal1 > 102) && (nLocal1 < 65 || nLocal1 > 70))
        {
            return false;
        }
        if (nArg2 & 4 && nLocal1 >= 97 && nLocal1 <= 122)
        {
            nLocal1 += -32;
            pArg1->n00 = nLocal1;
        }
        if (nArg2 & 8 && sub_000000014295E5C0(nLocal1))
        {
            return false;
        }
    }
    if (nArg2 & 512)
    {
        Object_14296ECE0_1 tLocal3;
        sub_000000014295DA10(&tLocal3);
        memset(&tLocal3, 0, 56);
        tLocal3.n00 = 512;
        tLocal3.n10 = *(unsigned short*)((char*)&nLocal1 + 0);
        tLocal3.n04 = nArg2;
        tLocal3.p08 = pArg4;
        if (((int (*)(void*))pArg3)(&tLocal3))
        {
            return false;
        }
        pArg1->n00 = tLocal3.n10;
        if (!tLocal3.n10)
        {
            return false;
        }
    }
    return true;
}
