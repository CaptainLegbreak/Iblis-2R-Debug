// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353B9E0;
struct Object_143544300;
struct Object_143544300
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14353B9E0
{
    char _unk0x00[0x30];
};

int sub_000000014353B9E0(Object_14353B9E0*);   // 0x000000014353B9E0
bool sub_0000000143546300(void*);   // 0x0000000143546300
void* sub_0000000143548C70(void*);   // 0x0000000143548C70
void* sub_0000000143548F00(void*);   // 0x0000000143548F00

// 0x0000000143544300
void sub_0000000143544300(Object_143544300* pArg1, unsigned int* pArg2, int* pArg3)
{
    int nLocal1 = 0x1000;
    *pArg2 = 0x1000;
    for (;;)
    {
        *pArg3 = sub_0000000143546300(&pArg1->n08) ? 0 : 1;
        unsigned int nLocal2 = 0;
        unsigned char nLocal3 = 0;
        void* pLocal4 = &pArg1->n08;
        Object_14353B9E0* pLocal5 = (Object_14353B9E0*)sub_0000000143548C70(pLocal4);
        for (Object_14353B9E0* pLocal6 = (Object_14353B9E0*)sub_0000000143548F00(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_14353B9E0* pLocal7 = pLocal5;
            unsigned int nLocal8 = sub_000000014353B9E0(pLocal7);
            if (nLocal8 > *pArg2)
            {
                *pArg2 <<= 1;
                nLocal3 = 1;
                break;
            }
            nLocal2 += nLocal8;
            if (nLocal2 > *pArg2)
            {
                ++*pArg3;
                nLocal2 = nLocal8;
            }
        }
        if (!nLocal3)
            break;
    }
}
