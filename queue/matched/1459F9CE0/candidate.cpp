// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BigInt_141446790;
struct IntArray_141441D30;
struct Object_1459F9CE0;
struct mp_int;
struct Object_1459F9CE0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct mp_int
{
    void* _unk0x00[3];
};
struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int* pData;                             // 0x10
};
struct BigInt_141446790
{
    void* _unk0x00[3];
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80
int sub_00000001459F52C0(void*, void*);   // 0x00000001459F52C0
void sub_00000001459F7250(void*);   // 0x00000001459F7250
int sub_00000001459F72C0(void*, int);   // 0x00000001459F72C0
int sub_00000001459F75D0(void*, void*, void*);   // 0x00000001459F75D0
int sub_00000001459F78C0(mp_int const*, mp_int const*, mp_int*);   // 0x00000001459F78C0

// 0x00000001459F9CE0
int sub_00000001459F9CE0(Object_1459F9CE0* pArg1, mp_int* pArg2)
{
    int nLocal1 = -2;
    int nLocal2 = pArg1->n00;
    nLocal2 >>= 1;
    IntArray_141441D30 tLocal3;
    if (sub_00000001459F45C0(&tLocal3, nLocal2))
    {
    }
    else
    {
        IntArray_141441D30 tLocal4;
        if (sub_00000001459F45C0(&tLocal4, pArg1->n00 - nLocal2))
        {
        }
        else
        {
            mp_int tLocal5;
            if (sub_00000001459F45C0(&tLocal5, pArg1->n00 << 1))
            {
            }
            else
            {
                mp_int tLocal6;
                if (sub_00000001459F45C0(&tLocal6, pArg1->n00 << 1))
                {
                }
                else
                {
                    BigInt_141446790 tLocal7;
                    if (sub_00000001459F45C0(&tLocal7, nLocal2 << 1))
                    {
                    }
                    else
                    {
                        BigInt_141446790 tLocal8;
                        if (sub_00000001459F45C0(&tLocal8, pArg1->n00 - nLocal2 << 1))
                        {
                        }
                        else
                        {
                            int* pLocal9 = pArg1->p10;
                            int* pLocal10 = tLocal3.pData;
                            int nLocal11 = 0;
                            for (; nLocal11 < nLocal2; ++nLocal11)
                            {
                                *pLocal10 = *pLocal9;
                                ++pLocal10;
                                ++pLocal9;
                            }
                            pLocal10 = tLocal4.pData;
                            nLocal11 = nLocal2;
                            for (; nLocal11 < pArg1->n00; ++nLocal11)
                            {
                                *pLocal10 = *pLocal9;
                                ++pLocal10;
                                ++pLocal9;
                            }
                            tLocal3.nCount = nLocal2;
                            tLocal4.nCount = pArg1->n00 - nLocal2;
                            sub_00000001459F7250(&tLocal3);
                            if (sub_00000001459F52C0(&tLocal3, &tLocal7))
                            {
                            }
                            else if (sub_00000001459F52C0(&tLocal4, &tLocal8))
                            {
                            }
                            else if (sub_00000001459F75D0(&tLocal4, &tLocal3, &tLocal5))
                            {
                            }
                            else if (sub_00000001459F52C0(&tLocal5, &tLocal5))
                            {
                            }
                            else if (sub_00000001459F75D0(&tLocal7, &tLocal8, &tLocal6))
                            {
                            }
                            else if (sub_00000001459F78C0((mp_int const*)(&tLocal5), (mp_int const*)(&tLocal6), &tLocal5))
                            {
                            }
                            else if (sub_00000001459F72C0(&tLocal5, nLocal2))
                            {
                            }
                            else if (sub_00000001459F72C0(&tLocal8, nLocal2 << 1))
                            {
                            }
                            else if (sub_00000001459F4E80(&tLocal7, (BigInt_141446790*)(&tLocal5), &tLocal5))
                            {
                            }
                            else if (sub_00000001459F4E80((BigInt_141446790*)(&tLocal5), &tLocal8, pArg2))
                            {
                            }
                            else
                                nLocal1 = 0;
                            sub_00000001459F43F0((IntArray_141441D30*)(&tLocal8));
                        }
                        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal7));
                    }
                    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal6));
                }
                sub_00000001459F43F0((IntArray_141441D30*)(&tLocal5));
            }
            sub_00000001459F43F0(&tLocal4);
        }
        sub_00000001459F43F0(&tLocal3);
    }
    return nLocal1;
}
