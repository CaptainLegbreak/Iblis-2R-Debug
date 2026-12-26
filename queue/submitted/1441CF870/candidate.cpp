// iblis: lang:c

struct Object_1441CECB0;
struct Object_1441CECB0_1;
struct Object_1441CF550;
struct Object_1441D0510;

typedef struct Object_1441CECB0 Object_1441CECB0;
typedef struct Object_1441CECB0_1 Object_1441CECB0_1;
typedef struct Object_1441CF550 Object_1441CF550;
typedef struct Object_1441D0510 Object_1441D0510;

struct Object_1441CECB0
{
    unsigned int n00;                   // 0x00
};
struct Object_1441CECB0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};
struct Object_1441CF550
{
    int* p00;                           // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};
struct Object_1441D0510
{
    char _unk0x00[0x1C];
    unsigned int n1C;                   // 0x1C
    int n20;                            // 0x20
};

int sub_00000001441CE6D0(int);   // 0x00000001441CE6D0
int sub_00000001441CECB0(Object_1441CECB0_1*, Object_1441CECB0*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF550(Object_1441CF550*, int*);   // 0x00000001441CF550
void sub_00000001441D0510(Object_1441D0510*, int);   // 0x00000001441D0510

// 0x00000001441CF870
int sub_00000001441CF870(Object_1441CF550* pArg1, int* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    int* pCur = pArg2;
    int* pEnd = pArg2 + nArg3;
    unsigned int nPrefix;

    if (nArg4 == 0)
    {
        while (pCur < pEnd)
        {
            if (!sub_00000001441CF550(pArg1, (int*)&nPrefix))
                return 0;
            *pCur = (nPrefix >> 1) ^ -(nPrefix & 1);
            ++pCur;
        }
        return 1;
    }

    unsigned int nWordIndex = pArg1->n14;
    unsigned int nValue;
    unsigned int nBitsLeft;
    unsigned int nBits;
    unsigned int nWordCount = pArg1->n0C;
    int nClz;
    unsigned int nExtra;

    if (nWordIndex >= nWordCount)
    {
        nValue = 0;
        goto L_BB9;
    }

    nBitsLeft = 32 - pArg1->n18;
    nBits = pArg1->p00[nWordIndex] << pArg1->n18;

    while (pCur < pEnd)
    {
        nClz = sub_00000001441CE6D0(nBits);
        nValue = nClz;
        if (nValue == 32)
        {
            nValue = nBitsLeft;
            do
            {
                int nWord = pArg1->p00[nWordIndex];
                sub_00000001441D0510((Object_1441D0510*)pArg1, nWord);
                ++nWordIndex;
                if (nWordIndex >= nWordCount)
                    goto L_RESET1;
                nBits = pArg1->p00[nWordIndex];
                nClz = sub_00000001441CE6D0(nBits);
                nValue += nClz;
            } while (nClz == 32);
        }

        nBits <<= nClz;
        nBits <<= 1;
        nBitsLeft = (nBitsLeft - nValue - 1) % 32;
        nPrefix = nValue;
        nValue = nBits >> (32 - nArg4);
        if (nArg4 <= nBitsLeft)
        {
            nBitsLeft -= nArg4;
            nBits <<= nArg4;
        }
        else
        {
            int nWord = pArg1->p00[nWordIndex];
            sub_00000001441D0510((Object_1441D0510*)pArg1, nWord);
            ++nWordIndex;
            if (nWordIndex >= nWordCount)
                goto L_RESET2;
            nBits = pArg1->p00[nWordIndex];
            nBitsLeft += 32 - nArg4;
            nValue |= nBits >> nBitsLeft;
            nBits <<= 32 - nBitsLeft;
        }

        nExtra = nValue;
        nValue = (nPrefix << nArg4) | nExtra;
        *pCur = (nValue >> 1) ^ -(nValue & 1);
        ++pCur;
        continue;

    L_BB9:
        do
        {
        if (0)
        {
        L_RESET1:
            pArg1->n18 = 0;
            pArg1->n14 = nWordIndex;
        }
        if (!sub_00000001441CF550(pArg1, (int*)&nPrefix))
            return 0;
        nPrefix += nValue;
        nBitsLeft = 0;
        nValue = nBitsLeft;
        if (0)
        {
        L_RESET2:
            pArg1->n18 = 0;
            pArg1->n14 = nWordIndex;
        }
        if (!sub_00000001441CECB0((Object_1441CECB0_1*)pArg1, (Object_1441CECB0*)&nExtra, nArg4 - nBitsLeft))
            return 0;
        nExtra = nValue | nExtra;
        nValue = (nPrefix << nArg4) | nExtra;
        *pCur = (nValue >> 1) ^ -(nValue & 1);
        ++pCur;
        nValue = 0;
        nWordIndex = pArg1->n14;
        nWordCount = pArg1->n0C;
        nBitsLeft = 32 - pArg1->n18;
        nBits = pArg1->p00[nWordIndex] << pArg1->n18;
        } while (nWordIndex >= nWordCount && pCur < pEnd);
    }


    if (nBitsLeft == 0 && nWordIndex < nWordCount)
    {
        int nWord = pArg1->p00[nWordIndex];
        sub_00000001441D0510((Object_1441D0510*)pArg1, nWord);
        ++nWordIndex;
        nBitsLeft = 32;
    }
    pArg1->n18 = 32 - nBitsLeft;
    pArg1->n14 = nWordIndex;
    return 1;
}
