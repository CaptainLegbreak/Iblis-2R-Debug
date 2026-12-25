// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BigInt_141446790;
struct IntArray_141441D30;
struct Object_1459F50A0;
struct Object_1459F50A0_1;
struct Object_1459F50A0_2;
struct Object_1459F81C0;
struct Object_1459F81C0_1;
struct mp_int;
struct Object_1459F81C0_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct Object_1459F81C0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct Object_1459F50A0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int* p10;                               // 0x10
};
struct Object_1459F50A0_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int* p10;                               // 0x10
};
struct Object_1459F50A0_2
{
    void* _unk0x00[3];
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80
int sub_00000001459F50A0(Object_1459F50A0*, Object_1459F50A0_1*, Object_1459F50A0_2*);   // 0x00000001459F50A0
void sub_00000001459F7250(void*);   // 0x00000001459F7250
int sub_00000001459F72C0(void*, int);   // 0x00000001459F72C0
int sub_00000001459F75D0(void*, void*, void*);   // 0x00000001459F75D0
int sub_00000001459F78C0(mp_int const*, mp_int const*, mp_int*);   // 0x00000001459F78C0

// 0x00000001459F81C0
int sub_00000001459F81C0(Object_1459F81C0* pArg1, Object_1459F81C0_1* pArg2, mp_int* pArg3)
{
    int nLocal1 = -2;
    int nLocal2 = pArg1->n00 < pArg2->n00 ? pArg1->n00 : pArg2->n00;
    nLocal2 >>= 1;
    Object_1459F50A0 tLocal3;
    if (sub_00000001459F45C0(&tLocal3, nLocal2))
    {
    }
    else
    {
        Object_1459F50A0 tLocal4;
        if (sub_00000001459F45C0(&tLocal4, pArg1->n00 - nLocal2))
        {
        }
        else
        {
            Object_1459F50A0_1 tLocal5;
            if (sub_00000001459F45C0(&tLocal5, nLocal2))
            {
            }
            else
            {
                Object_1459F50A0_1 tLocal6;
                if (sub_00000001459F45C0(&tLocal6, pArg2->n00 - nLocal2))
                {
                }
                else
                {
                    Object_1459F50A0 tLocal7;
                    if (sub_00000001459F45C0(&tLocal7, nLocal2 << 1))
                    {
                    }
                    else
                    {
                        Object_1459F50A0_2 tLocal8;
                        if (sub_00000001459F45C0(&tLocal8, nLocal2 << 1))
                        {
                        }
                        else
                        {
                            Object_1459F50A0_2 tLocal9;
                            if (sub_00000001459F45C0(&tLocal9, nLocal2 << 1))
                            {
                            }
                            else
                            {
                                tLocal5.n00 = nLocal2;
                                tLocal3.n00 = tLocal5.n00;
                                tLocal4.n00 = pArg1->n00 - nLocal2;
                                tLocal6.n00 = pArg2->n00 - nLocal2;
                                int* pLocal10 = pArg1->p10;
                                int* pLocal11 = pArg2->p10;
                                int* pLocal12 = tLocal3.p10;
                                int* pLocal13 = tLocal5.p10;
                                int nLocal14 = 0;
                                for (; nLocal14 < nLocal2; ++nLocal14)
                                {
                                    *pLocal12 = *pLocal10;
                                    ++pLocal12;
                                    ++pLocal10;
                                    *pLocal13 = *pLocal11;
                                    ++pLocal13;
                                    ++pLocal11;
                                }
                                pLocal12 = tLocal4.p10;
                                nLocal14 = nLocal2;
                                for (; nLocal14 < pArg1->n00; ++nLocal14)
                                {
                                    *pLocal12 = *pLocal10;
                                    ++pLocal12;
                                    ++pLocal10;
                                }
                                pLocal13 = tLocal6.p10;
                                nLocal14 = nLocal2;
                                for (; nLocal14 < pArg2->n00; ++nLocal14)
                                {
                                    *pLocal13 = *pLocal11;
                                    ++pLocal13;
                                    ++pLocal11;
                                }
                                sub_00000001459F7250(&tLocal3);
                                sub_00000001459F7250(&tLocal5);
                                if (sub_00000001459F50A0(&tLocal3, &tLocal5, &tLocal8))
                                {
                                }
                                else if (sub_00000001459F50A0(&tLocal4, &tLocal6, &tLocal9))
                                {
                                }
                                else if (sub_00000001459F75D0(&tLocal4, &tLocal3, &tLocal7))
                                {
                                }
                                else if (sub_00000001459F75D0(&tLocal6, &tLocal5, &tLocal3))
                                {
                                }
                                else if (sub_00000001459F50A0(&tLocal7, (Object_1459F50A0_1*)(&tLocal3), (Object_1459F50A0_2*)(&tLocal7)))
                                {
                                }
                                else if (sub_00000001459F4E80((BigInt_141446790*)(&tLocal8), (BigInt_141446790*)(&tLocal9), (mp_int*)(&tLocal3)))
                                {
                                }
                                else if (sub_00000001459F78C0((mp_int const*)(&tLocal7), (mp_int const*)(&tLocal3), (mp_int*)(&tLocal7)))
                                {
                                }
                                else if (sub_00000001459F72C0(&tLocal7, nLocal2))
                                {
                                }
                                else if (sub_00000001459F72C0(&tLocal9, nLocal2 << 1))
                                {
                                }
                                else if (sub_00000001459F4E80((BigInt_141446790*)(&tLocal8), (BigInt_141446790*)(&tLocal7), (mp_int*)(&tLocal7)))
                                {
                                }
                                else if (sub_00000001459F4E80((BigInt_141446790*)(&tLocal7), (BigInt_141446790*)(&tLocal9), pArg3))
                                {
                                }
                                else
                                    nLocal1 = 0;
                                sub_00000001459F43F0((IntArray_141441D30*)(&tLocal9));
                            }
                            sub_00000001459F43F0((IntArray_141441D30*)(&tLocal8));
                        }
                        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal7));
                    }
                    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal6));
                }
                sub_00000001459F43F0((IntArray_141441D30*)(&tLocal5));
            }
            sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4));
        }
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal3));
    }
    return nLocal1;
}
