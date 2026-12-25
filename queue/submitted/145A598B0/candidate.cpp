// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A598B0;
struct Object_145A598B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x6F];
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    unsigned char n80;                  // 0x80
};

void* sub_0000000140887470(void*, void*);   // 0x0000000140887470
void* sub_0000000143850A20(void*);   // 0x0000000143850A20
void sub_0000000143984070(void*);   // 0x0000000143984070
bool sub_0000000145A43600(void*);   // 0x0000000145A43600
bool sub_0000000145A43650(void*);   // 0x0000000145A43650
int sub_0000000145A439B0(void*);   // 0x0000000145A439B0
void* sub_0000000145A440C0(void*, int);   // 0x0000000145A440C0
void sub_0000000145A50ED0(void*, void*);   // 0x0000000145A50ED0
void sub_0000000145A59050(void*, void*);   // 0x0000000145A59050
bool sub_0000000145A5A040(void*, void*);   // 0x0000000145A5A040

// 0x0000000145A598B0
unsigned char sub_0000000145A598B0(Object_145A598B0* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000145A439B0(pArg2);
    bool nLocal2 = nLocal1 * 3 >= pArg1->n78;
    sub_0000000143984070(&pArg1->n08);
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1 && !nLocal2; ++nLocal3)
    {
        void* pLocal4 = sub_0000000145A440C0(pArg2, nLocal3);
        nLocal2 = nLocal2 || ((sub_0000000145A43600(pLocal4) || sub_0000000145A43650(pLocal4)) && (unsigned int)sub_0000000145A439B0(pLocal4) > 0);
    }
    if (!nLocal2)
    {
        void* pLocal5 = &pArg1->n08;
        sub_0000000145A50ED0(pLocal5, (void*)(long long)nLocal1);
        pArg1->n80 = 1;
        int nLocal6 = nLocal1 * 2 + 2;
        int nLocal7 = 0;
        for (; nLocal7 < nLocal1 && !nLocal2; ++nLocal7)
        {
            sub_0000000145A59050(pArg1, sub_0000000145A440C0(pArg2, nLocal7));
            void* pLocal8 = &pArg1->n08;
            nLocal6 += (int)(long long)sub_0000000143850A20(sub_0000000140887470(pLocal8, (void*)(long long)nLocal7));
            nLocal2 = nLocal2 && sub_0000000145A5A040(pArg1, sub_0000000145A440C0(pArg2, nLocal7));
        }
        pArg1->n80 = 0;
        nLocal2 = nLocal2 || nLocal6 >= pArg1->n78;
    }
    return (unsigned char)nLocal2;
}
