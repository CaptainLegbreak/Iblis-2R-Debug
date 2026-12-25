// iblis: lang:c
typedef struct Object_143201310 Object_143201310;
typedef struct Object_143201840 Object_143201840;
typedef struct Object_143201840_1 Object_143201840_1;
typedef struct Object_1432018B0 Object_1432018B0;
typedef struct Object_14326E940 Object_14326E940;
typedef struct Object_14326EB50 Object_14326EB50;
typedef struct Object_14326EB50_1 Object_14326EB50_1;
typedef struct Object_143270330 Object_143270330;
typedef struct Object_143270330_1 Object_143270330_1;
typedef struct Object_143270330_2 Object_143270330_2;

struct Object_143270330
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_143270330_1* p18;            // 0x18
    char _unk0x20[0x1];
    unsigned char n21;                  // 0x21
    char _unk0x22[0x2];
    int n24;                            // 0x24
    unsigned int n28;                   // 0x28
};
struct Object_143270330_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_143270330_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201840(Object_143201840_1*, unsigned int, Object_143201840*);   // 0x0000000143201840
void sub_00000001432018B0(Object_1432018B0*, void**);   // 0x00000001432018B0
int sub_000000014326E940(Object_14326E940*, unsigned char);   // 0x000000014326E940
int sub_000000014326EB50(Object_14326EB50_1*, Object_14326EB50*, unsigned long long, unsigned char);   // 0x000000014326EB50
void tt_sbit_decoder_load_byte_aligned(void*, void*, void*, int, int, int);   // 0x000000014326F7B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void tt_sbit_decoder_load_bit_aligned(void*, void*, void*, int, int, int);   // 0x000000014326FBF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void tt_sbit_decoder_load_compound(void*, void*, void*, int, int, int);   // 0x0000000143270070
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000143270330
int tt_sbit_decoder_load_bitmap(Object_143270330* pArg1, int nArg2, int nArg3, unsigned int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    void* pLocal2 = pArg1->p08;
    int nLocal1;
    if (!nArg4 || nArg3 + nArg4 > pArg1->n28)
    {
        nLocal1 = 6;
    }
    else
    {
        nLocal1 = sub_0000000143201310((Object_143201310*)pLocal2, pArg1->n24 + nArg3);
        void* pLocal3;
        if (nLocal1 || (nLocal1 = sub_0000000143201840((Object_143201840_1*)pLocal2, nArg4, (Object_143201840*)(&pLocal3)), nLocal1))
        {
        }
        else
        {
            unsigned long long nLocal4 = (unsigned long long)pLocal3;
            void* pLocal5 = (void*)(nLocal4 + (unsigned long long)nArg4);
            switch ((unsigned int)nArg2)
            {
            case 1:
            case 2:
            case 8:
            case 17:
            {
                nLocal1 = sub_000000014326EB50((Object_14326EB50_1*)pArg1, (Object_14326EB50*)(&nLocal4), (unsigned long long)pLocal5, 0);
                break;
            }
            case 6:
            case 7:
            case 9:
            case 18:
            {
                nLocal1 = sub_000000014326EB50((Object_14326EB50_1*)pArg1, (Object_14326EB50*)(&nLocal4), (unsigned long long)pLocal5, 1);
                break;
            }
            default:
            {
                nLocal1 = 0;
            }
            }
            if (nLocal1)
            {
            }
            else
            {
                void* pLocal6;
                switch ((unsigned int)nArg2)
                {
                case 1:
                case 6:
                {
                    pLocal6 = (void*)tt_sbit_decoder_load_byte_aligned;
                    break;
                }
                case 2:
                case 7:
                {
                    int nLocal7 = pArg1->p18->n02;
                    int nLocal8 = pArg1->p18->n00;
                    unsigned int nLocal9 = (unsigned int)(nLocal7 * nLocal8 + 7) >> 3;
                        int nLocal10;
                    if (nLocal9 < (unsigned int)(nLocal10 = nLocal8 * ((unsigned int)(nLocal7 + 7) >> 3)) && nLocal10 == (int)(long long)((char*)pLocal5 - nLocal4))
                    {
                        pLocal6 = (void*)tt_sbit_decoder_load_byte_aligned;
                    }
                    else
                    {
                        pLocal6 = (void*)tt_sbit_decoder_load_bit_aligned;
                    }
                    break;
                }
                case 5:
                {
                    pLocal6 = (void*)tt_sbit_decoder_load_bit_aligned;
                    break;
                }
                case 8:
                    if ((void*)(nLocal4 + 1) > pLocal5)
                    {
                        goto L_3270629;
                    }
                    ++nLocal4;
                case 9:
                {
                    pLocal6 = (void*)tt_sbit_decoder_load_compound;
                    break;
                }
                case 17:
                case 18:
                case 19:
                {
                    nLocal1 = 7;
                    goto L_3270629;
                }
                default:
                {
                    nLocal1 = 8;
                    goto L_3270629;
                }
                }
                if (!pArg1->n21 && (nLocal1 = sub_000000014326E940((Object_14326E940*)pArg1, nArg8), nLocal1))
                {
                }
                else
                {
                    if (nArg8)
                    {
                    }
                    else
                    {
                        nLocal1 = ((int (*)(void*, void*, void*, int, int, int))pLocal6)(pArg1, (void*)nLocal4, pLocal5, nArg5, nArg6, nArg7);
                    }
                }
            }
L_3270629:;
            sub_00000001432018B0((Object_1432018B0*)pLocal2, &pLocal3);
        }
    }
    return nLocal1;
}
