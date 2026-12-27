// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B9BAE0;
struct Object_143B9BBF0;
struct Object_143B9BBF0_1;
struct Object_143B9BE90;
struct Object_143B9BF90;
struct Object_143B9C040;
struct Object_143B9C540;
struct Object_143B9C540_1;
struct Object_143B9C540_2;
struct Object_143B9C540
{
    char _unk0x00[0x4820];
    unsigned int n4820;                 // 0x4820
    int n4824;                          // 0x4824
    char _unk0x4828[0xC];
    int n4834;                          // 0x4834
    int n4838;                          // 0x4838
    int n483C;                          // 0x483C
    int n4840;                          // 0x4840
    int n4844;                          // 0x4844
};
struct Object_143B9C540_1
{
    short n00;                          // 0x00
};
struct Object_143B9C540_2
{
    short n00;                          // 0x00
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
void sub_0000000143B9BAE0(Object_143B9BAE0*);   // 0x0000000143B9BAE0
int sub_0000000143B9BBF0(Object_143B9BBF0*, Object_143B9BBF0_1*);   // 0x0000000143B9BBF0
int sub_0000000143B9BE90(Object_143B9BE90*, int);   // 0x0000000143B9BE90
int sub_0000000143B9BF90(Object_143B9BF90*, int);   // 0x0000000143B9BF90
int sub_0000000143B9C040(Object_143B9C040*);   // 0x0000000143B9C040

extern unsigned char g_00000001484178C0[];   // 0x00000001484178C0

// 0x0000000143B9C540
int sub_0000000143B9C540(Object_143B9C540* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg1->n4834)
    {
        return sub_0000000143B98930((void*)"can't merge dc and ac");
    }
    int nLocal2;
    if (!pArg1->n483C)
    {
        int nLocal1 = pArg1->n4840;
        if (pArg1->n4844)
        {
            --pArg1->n4844;
            return 1;
        }
        nLocal2 = pArg1->n4834;
        do
        {
            if (pArg1->n4824 < 16)
            {
                sub_0000000143B9BAE0((Object_143B9BAE0*)pArg1);
            }
            int nLocal3 = pArg1->n4820 >> 23 & 511;
            int nLocal4 = (short)((unsigned short*)pArg4)[nLocal3];
            int nLocal5;
            unsigned int nLocal7;
            if (nLocal4)
            {
                nLocal2 += nLocal4 >> 4 & 15;
                nLocal5 = nLocal4 & 15;
                pArg1->n4820 <<= nLocal5;
                pArg1->n4824 -= nLocal5;
                unsigned int nLocal6 = g_00000001484178C0[nLocal2];
                ++nLocal2;
                nLocal7 = nLocal6;
                ((unsigned short*)pArg2)[nLocal7] = (unsigned short)(nLocal4 >> 8 << nLocal1);
                continue;
            }
            int nLocal8 = sub_0000000143B9BBF0((Object_143B9BBF0*)pArg1, (Object_143B9BBF0_1*)pArg3);
            if (nLocal8 < 0)
            {
                return sub_0000000143B98930((void*)"bad huffman code");
            }
            nLocal5 = nLocal8 & 15;
            nLocal4 = nLocal8 >> 4;
            if (!nLocal5)
            {
                if (nLocal4 < 15)
                {
                    pArg1->n4844 = 1 << nLocal4;
                    if (nLocal4)
                    {
                        int nLocal9 = sub_0000000143B9BF90((Object_143B9BF90*)pArg1, nLocal4);
                        int nLocal10 = pArg1->n4844;
                        pArg1->n4844 = nLocal10 + nLocal9;
                    }
                    --pArg1->n4844;
                    break;
                }
                nLocal2 += 16;
                continue;
            }
            nLocal2 += nLocal4;
            unsigned int nLocal11 = g_00000001484178C0[nLocal2];
            ++nLocal2;
            nLocal7 = nLocal11;
            ((unsigned short*)pArg2)[nLocal7] = (unsigned short)(sub_0000000143B9BE90((Object_143B9BE90*)pArg1, nLocal5) << nLocal1);
        } while (nLocal2 <= pArg1->n4838);
    }
    else
    {
        short nLocal12 = (short)(1 << pArg1->n4840);
        if (pArg1->n4844)
        {
            --pArg1->n4844;
            nLocal2 = pArg1->n4834;
            for (; nLocal2 <= pArg1->n4838; ++nLocal2)
            {
                Object_143B9C540_1* pLocal13 = (Object_143B9C540_1*)((short*)pArg2 + ((unsigned int)g_00000001484178C0[nLocal2]));
                if (pLocal13->n00 && sub_0000000143B9C040((Object_143B9C040*)pArg1) && !(pLocal13->n00 & nLocal12))
                {
                    if (pLocal13->n00 > 0)
                    {
                        pLocal13->n00 += nLocal12;
                    }
                    else
                    {
                        pLocal13->n00 -= nLocal12;
                    }
                }
            }
        }
        else
        {
            nLocal2 = pArg1->n4834;
            do
            {
                int nLocal14 = sub_0000000143B9BBF0((Object_143B9BBF0*)pArg1, (Object_143B9BBF0_1*)pArg3);
                if (nLocal14 < 0)
                {
                    return sub_0000000143B98930((void*)"bad huffman code");
                }
                int nLocal15 = nLocal14 & 15;
                int nLocal16 = nLocal14 >> 4;
                if (!nLocal15)
                {
                    if (nLocal16 < 15)
                    {
                        pArg1->n4844 = (1 << nLocal16) - 1;
                        if (nLocal16)
                        {
                            int nLocal17 = sub_0000000143B9BF90((Object_143B9BF90*)pArg1, nLocal16);
                            int nLocal18 = pArg1->n4844;
                            pArg1->n4844 = nLocal18 + nLocal17;
                        }
                        nLocal16 = 64;
                    }
                }
                else
                {
                    if (nLocal15 != 1)
                    {
                        return sub_0000000143B98930((void*)"bad huffman code");
                    }
                    if (sub_0000000143B9C040((Object_143B9C040*)pArg1))
                    {
                        nLocal15 = nLocal12;
                    }
                    else
                    {
                        nLocal15 = -nLocal12;
                    }
                }
                while (nLocal2 <= pArg1->n4838)
                {
                    void* pLocal19 = (short*)pArg2 + ((unsigned int)g_00000001484178C0[nLocal2]);
                    ++nLocal2;
                    Object_143B9C540_2* pLocal20 = (Object_143B9C540_2*)pLocal19;
                    if (pLocal20->n00)
                    {
                        if (sub_0000000143B9C040((Object_143B9C040*)pArg1) && !(pLocal20->n00 & nLocal12))
                        {
                            if (pLocal20->n00 > 0)
                            {
                                pLocal20->n00 += nLocal12;
                            }
                            else
                            {
                                pLocal20->n00 -= nLocal12;
                            }
                        }
                    }
                    else
                    {
                        if (!nLocal16)
                        {
                            pLocal20->n00 = (short)(*(unsigned short*)((char*)&nLocal15 + 0));
                            break;
                        }
                        --nLocal16;
                    }
                }
            } while (nLocal2 <= pArg1->n4838);
        }
    }
    return 1;
}
