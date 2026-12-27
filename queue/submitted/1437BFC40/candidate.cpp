// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BF9F0;
struct Object_1437BF9F0_1;
struct Object_1437BFC40;
struct Object_1437BFC40_1;
struct Object_1437BFC40_2;
struct Object_1437BFC40_3;
struct Object_1437BFC40_4;
struct Object_1437BFC40
{
    long long _unk0x00[2];
};
struct Object_1437BFC40_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1437BFC40_2
{
    long long _unk0x00[2];
};
struct Object_1437BFC40_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1437BFC40_4
{
    long long _unk0x00[2];
};

extern char g_0000000148270A10[];   // 0x0000000148270A10
int sub_00000001437BF460(int);   // 0x00000001437BF460
int sub_00000001437BF4D0(int);   // 0x00000001437BF4D0
unsigned int sub_00000001437BF540(int);   // 0x00000001437BF540
void* sub_00000001437BF770(unsigned long long);   // 0x00000001437BF770
void* sub_00000001437BF790(unsigned long long);   // 0x00000001437BF790
void* sub_00000001437BF7B0(unsigned long long);   // 0x00000001437BF7B0
bool sub_00000001437BF880(void*, unsigned int);   // 0x00000001437BF880
bool sub_00000001437BF8C0(void*, int);   // 0x00000001437BF8C0
void* sub_00000001437BF9F0(void*, void*, int, Object_1437BF9F0*, Object_1437BF9F0_1*, unsigned int);   // 0x00000001437BF9F0

extern Object_1437BFC40_2 g_0000000148271C50[];   // 0x0000000148271C50

// 0x00000001437BFC40
void* sub_00000001437BFC40(void* pArg1, void* ieeeMantissa, unsigned int ieeeExponent)
{
    int e2;
    void* m2;
    if (!ieeeExponent)
    {
        e2 = -0x434;
        m2 = ieeeMantissa;
    }
    else
    {
        e2 = ieeeExponent - 0x435;
        m2 = (void*)((long long)ieeeMantissa | 0x10000000000000LL);
    }
    unsigned char even = !((long long)m2 & 1) ? true : false;
    unsigned char acceptBounds = even;
    Object_1437BFC40_1* mv = (Object_1437BFC40_1*)((long long)m2 << 2);
    unsigned int mmShift = ieeeMantissa || ieeeExponent <= 1;
    bool vmIsTrailingZeros = 0;
    unsigned char vrIsTrailingZeros = 0;
    unsigned int e10;
    void* vm;
    unsigned long long vp;
    void* vr;
    if (e2 >= 0)
    {
        unsigned int nLocal9 = sub_00000001437BF4D0(e2) - (e2 > 3);
        e10 = nLocal9;
        int nLocal11 = sub_00000001437BF460(nLocal9) + 121;
        int nLocal12 = -e2 + nLocal9 + nLocal11;
        vr = sub_00000001437BF9F0(m2, (Object_1437BFC40*)g_0000000148270A10 + nLocal9, nLocal12, (Object_1437BF9F0*)(&vp), (Object_1437BF9F0_1*)(&vm), mmShift);
        if (nLocal9 <= 21)
        {
            int mvMod5 = *(int*)((char*)&mv + 0) - (int)(long long)sub_00000001437BF770((unsigned long long)mv) * 5;
            if (!mvMod5)
            {
                vrIsTrailingZeros = (unsigned char)sub_00000001437BF880(mv, nLocal9);
            }
            else
            {
                if (acceptBounds)
                {
                    vmIsTrailingZeros = sub_00000001437BF880((char*)((char*)mv - 1) - (unsigned long long)mmShift, nLocal9);
                }
                else
                {
                    vp -= (unsigned long long)(unsigned int)sub_00000001437BF880(&mv->n02, nLocal9);
                }
            }
        }
    }
    else
    {
        unsigned int nLocal17 = sub_00000001437BF540(-e2) - (-e2 > 1);
        e10 = nLocal17 + e2;
        int nLocal18 = -e2 - nLocal17;
        int nLocal19 = sub_00000001437BF460(nLocal18) - 121;
        int j = nLocal17 - nLocal19;
        vr = sub_00000001437BF9F0(m2, g_0000000148271C50 + nLocal18, j, (Object_1437BF9F0*)(&vp), (Object_1437BF9F0_1*)(&vm), mmShift);
        if (nLocal17 <= 1)
        {
            vrIsTrailingZeros = 1;
            if (acceptBounds)
            {
                vmIsTrailingZeros = mmShift == 1;
            }
            else
            {
                --vp;
            }
        }
        else
        {
            if (nLocal17 < 63)
            {
                vrIsTrailingZeros = (unsigned char)sub_00000001437BF8C0(mv, nLocal17);
            }
        }
    }
    int removed = 0;
    unsigned char lastRemovedDigit = 0;
    void* output;
    if (vmIsTrailingZeros || vrIsTrailingZeros)
    {
        for (;;)
        {
            void* pLocal23 = sub_00000001437BF790(vp);
            void* pLocal24;
            if (pLocal23 <= (pLocal24 = sub_00000001437BF790((unsigned long long)vm)))
            {
                break;
            }
            int nLocal25 = *(int*)((char*)&vm + 0) - *(int*)((char*)&pLocal24 + 0) * 10;
            void* pLocal26 = sub_00000001437BF790((unsigned long long)vr);
            int nLocal27 = *(int*)((char*)&vr + 0) - *(int*)((char*)&pLocal26 + 0) * 10;
            vmIsTrailingZeros &= !nLocal25;
            vrIsTrailingZeros &= !lastRemovedDigit;
            lastRemovedDigit = *(unsigned char*)((char*)&nLocal27 + 0);
            vr = pLocal26;
            vp = (unsigned long long)pLocal23;
            vm = pLocal24;
            ++removed;
        }
        if (vmIsTrailingZeros)
        {
            for (;;)
            {
                void* pLocal28 = sub_00000001437BF790((unsigned long long)vm);
                int nLocal29 = *(int*)((char*)&vm + 0) - *(int*)((char*)&pLocal28 + 0) * 10;
                if (nLocal29)
                {
                    break;
                }
                void* pLocal30 = sub_00000001437BF790(vp);
                void* pLocal31 = sub_00000001437BF790((unsigned long long)vr);
                int nLocal32 = *(int*)((char*)&vr + 0) - *(int*)((char*)&pLocal31 + 0) * 10;
                vrIsTrailingZeros &= !lastRemovedDigit;
                lastRemovedDigit = *(unsigned char*)((char*)&nLocal32 + 0);
                vr = pLocal31;
                vp = (unsigned long long)pLocal30;
                vm = pLocal28;
                ++removed;
            }
        }
        if (vrIsTrailingZeros && lastRemovedDigit == 5 && !((unsigned long long)vr % 2))
        {
            lastRemovedDigit = 4;
        }
        output = (char*)vr + ((vr != vm || (acceptBounds && vmIsTrailingZeros)) && lastRemovedDigit < 5 ? (long long)0 : (long long)1);
    }
    else
    {
        bool roundUp = 0;
        void* vpDiv100 = sub_00000001437BF7B0(vp);
        void* vmDiv100;
        if (vpDiv100 > (vmDiv100 = sub_00000001437BF7B0((unsigned long long)vm)))
        {
            void* vrDiv100 = sub_00000001437BF7B0((unsigned long long)vr);
            unsigned int vrMod100 = *(int*)((char*)&vr + 0) - *(int*)((char*)&vrDiv100 + 0) * 100;
            roundUp = vrMod100 >= 50;
            vr = vrDiv100;
            vp = (unsigned long long)vpDiv100;
            vm = vmDiv100;
            removed += 2;
        }
        for (;;)
        {
            void* pLocal39 = sub_00000001437BF790(vp);
            void* pLocal40;
            if (pLocal39 <= (pLocal40 = sub_00000001437BF790((unsigned long long)vm)))
            {
                break;
            }
            void* pLocal41 = sub_00000001437BF790((unsigned long long)vr);
            unsigned int nLocal42 = *(int*)((char*)&vr + 0) - *(int*)((char*)&pLocal41 + 0) * 10;
            roundUp = nLocal42 >= 5;
            vr = pLocal41;
            vp = (unsigned long long)pLocal39;
            vm = pLocal40;
            ++removed;
        }
        output = (char*)vr + (vr != vm && !roundUp ? (long long)0 : (long long)1);
    }
    int exp = e10 + removed;
    Object_1437BFC40_3 fd;
    fd.n08 = exp;
    fd.p00 = output;
    *(Object_1437BFC40_4*)pArg1 = *(Object_1437BFC40_4*)(&fd);
    return pArg1;
}
