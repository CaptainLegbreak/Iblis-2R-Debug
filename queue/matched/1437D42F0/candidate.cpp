// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001437D3E10(int);   // 0x00000001437D3E10
int sub_00000001437D3E80(int);   // 0x00000001437D3E80
int sub_00000001437D3EF0(int);   // 0x00000001437D3EF0
bool sub_00000001437D4110(int, unsigned int);   // 0x00000001437D4110
bool sub_00000001437D4150(int, int);   // 0x00000001437D4150
int sub_00000001437D4270(int, int, int);   // 0x00000001437D4270
int sub_00000001437D42B0(int, int, int);   // 0x00000001437D42B0

// 0x00000001437D42F0
void* sub_00000001437D42F0(int ieeeMantissa, unsigned int ieeeExponent)
{
    int e2;
    int m2;
    if (!ieeeExponent)
    {
        e2 = -151;
        m2 = ieeeMantissa;
    }
    else
    {
        e2 = ieeeExponent - 152;
        m2 = ieeeMantissa | 0x800000;
    }
    unsigned char even = !(m2 & 1) ? true : false;
    unsigned char acceptBounds = even;
    int mv = m2 << 2;
    int mp = m2 * 4 + 2;
    int mmShift = ieeeMantissa || ieeeExponent <= 1;
    int mm = m2 * 4 - 1 - mmShift;
    bool vmIsTrailingZeros = 0;
    unsigned char vrIsTrailingZeros = 0;
    unsigned char lastRemovedDigit = 0;
    unsigned int e10;
    unsigned int vr;
    unsigned int vp;
    unsigned int vm;
    if (e2 >= 0)
    {
        unsigned int nLocal12 = sub_00000001437D3E80(e2);
        e10 = nLocal12;
        int nLocal14 = sub_00000001437D3E10(nLocal12) + 58;
        int nLocal15 = -e2 + nLocal12 + nLocal14;
        vr = sub_00000001437D4270(mv, nLocal12, nLocal15);
        vp = sub_00000001437D4270(mp, nLocal12, nLocal15);
        vm = sub_00000001437D4270(mm, nLocal12, nLocal15);
        if (nLocal12 && (vp - 1) / 10 <= vm / 10)
        {
            int l = sub_00000001437D3E10(nLocal12 - 1) + 58;
            lastRemovedDigit = (unsigned char)((unsigned int)sub_00000001437D4270(mv, nLocal12 - 1, -e2 + nLocal12 + l - 1) % 10);
        }
        if (nLocal12 <= 9)
        {
            if (!((unsigned int)mv % 5))
            {
                vrIsTrailingZeros = (unsigned char)sub_00000001437D4110(mv, nLocal12);
            }
            else
            {
                if (acceptBounds)
                {
                    vmIsTrailingZeros = sub_00000001437D4110(mm, nLocal12);
                }
                else
                {
                    vp -= sub_00000001437D4110(mp, nLocal12);
                }
            }
        }
    }
    else
    {
        unsigned int nLocal20 = sub_00000001437D3EF0(-e2);
        e10 = nLocal20 + e2;
        int nLocal21 = -e2 - nLocal20;
        int nLocal22 = sub_00000001437D3E10(nLocal21) - 61;
        int j = nLocal20 - nLocal22;
        vr = sub_00000001437D42B0(mv, nLocal21, j);
        vp = sub_00000001437D42B0(mp, nLocal21, j);
        vm = sub_00000001437D42B0(mm, nLocal21, j);
        if (nLocal20 && (vp - 1) / 10 <= vm / 10)
        {
            j = nLocal20 - 1 - (sub_00000001437D3E10(nLocal21 + 1) - 61);
            lastRemovedDigit = (unsigned char)((unsigned int)sub_00000001437D42B0(mv, nLocal21 + 1, j) % 10);
        }
        if (nLocal20 <= 1)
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
            if (nLocal20 < 31)
            {
                vrIsTrailingZeros = (unsigned char)sub_00000001437D4150(mv, nLocal20 - 1);
            }
        }
    }
    int removed = 0;
    int output;
    if (vmIsTrailingZeros || vrIsTrailingZeros)
    {
        while (vp / 10 > vm / 10)
        {
            vmIsTrailingZeros &= !(vm % 10);
            vrIsTrailingZeros &= !lastRemovedDigit;
            lastRemovedDigit = (unsigned char)(vr % 10);
            vr = vr / 10;
            vp = vp / 10;
            vm = vm / 10;
            ++removed;
        }
        if (vmIsTrailingZeros)
        {
            while (!(vm % 10))
            {
                vrIsTrailingZeros &= !lastRemovedDigit;
                lastRemovedDigit = (unsigned char)(vr % 10);
                vr = vr / 10;
                vp = vp / 10;
                vm = vm / 10;
                ++removed;
            }
        }
        if (vrIsTrailingZeros && lastRemovedDigit == 5 && !(vr % 2))
        {
            lastRemovedDigit = 4;
        }
        output = vr + ((vr == vm && (!acceptBounds || !vmIsTrailingZeros)) || lastRemovedDigit >= 5);
    }
    else
    {
        while (vp / 10 > vm / 10)
        {
            lastRemovedDigit = (unsigned char)(vr % 10);
            vr = vr / 10;
            vp = vp / 10;
            vm = vm / 10;
            ++removed;
        }
        output = vr + (vr == vm || lastRemovedDigit >= 5);
    }
    int exp = e10 + removed;
    void* fd;
    *(int*)((char*)&fd + 4) = exp;
    *(int*)((char*)&fd + 0) = output;
    return fd;
}
