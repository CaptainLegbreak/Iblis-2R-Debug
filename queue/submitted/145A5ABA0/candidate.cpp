// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5ABA0;
struct Object_145A5ABA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    int n50;                            // 0x50
    char _unk0x54[0x2C];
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
void sub_0000000145A5A320(void*, void*);   // 0x0000000145A5A320
bool sub_0000000145A5B2B0(void*, void*);   // 0x0000000145A5B2B0

// 0x0000000145A5ABA0
unsigned char sub_0000000145A5ABA0(Object_145A5ABA0* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000145A439B0(pArg2);
    bool nLocal2 = nLocal1 * 3 >= pArg1->n50;
    sub_0000000143984070(&pArg1->n00);
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1 && !nLocal2; ++nLocal3)
    {
        void* pLocal4 = sub_0000000145A440C0(pArg2, nLocal3);
        nLocal2 = nLocal2 || ((sub_0000000145A43600(pLocal4) || sub_0000000145A43650(pLocal4)) && (unsigned int)sub_0000000145A439B0(pLocal4) > 0);
    }
    if (!nLocal2)
    {
        void* pLocal5 = pArg1;
        sub_0000000145A50ED0(pLocal5, (void*)(long long)nLocal1);
        pArg1->n80 = 1;
        int nLocal6 = nLocal1 * 2 + 2;
        int nLocal7 = 0;
        for (; nLocal7 < nLocal1 && !nLocal2; ++nLocal7)
        {
            sub_0000000145A5A320(pArg1, sub_0000000145A440C0(pArg2, nLocal7));
            void* pLocal8 = pArg1;
            nLocal6 += (int)(long long)sub_0000000143850A20(sub_0000000140887470(pLocal8, (void*)(long long)nLocal7));
            nLocal2 = nLocal2 && sub_0000000145A5B2B0(pArg1, sub_0000000145A440C0(pArg2, nLocal7));
        }
        pArg1->n80 = 0;
        nLocal2 = nLocal2 || nLocal6 >= pArg1->n50;
    }
    return (unsigned char)nLocal2;
}
