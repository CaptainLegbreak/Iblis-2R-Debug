// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143746430;
struct Object_143746430_1;
struct Object_143746430_1
{
    void* _unk0x00[2];
};
struct Object_143746430
{
    int n00;                                // 0x00
    int _unk0x04;
    short* p08;                             // 0x08
};

void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0
void* sub_0000000143745E30(void*, void*);   // 0x0000000143745E30
void* sub_0000000143745FB0(void*);   // 0x0000000143745FB0
void* sub_0000000143746000(void*, void*, void*);   // 0x0000000143746000
void* sub_0000000143746160(void*, void*, void*);   // 0x0000000143746160
void* sub_00000001437463F0(void*, unsigned char, void*);   // 0x00000001437463F0

// 0x0000000143746430
void* sub_0000000143746430(Object_143746430* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    Object_143746430 tLocal2;
    sub_0000000143746000(&tLocal2, &nLocal1, sub_0000000143745FB0(pArg3));
    unsigned char* pLocal3 = (unsigned char*)sub_0000000140C61180(pArg2);
    unsigned char* pLocal4 = (unsigned char*)sub_0000000140C613F0(pArg2);
    while (pLocal3 != pLocal4)
    {
        Object_143746430_1 tLocal5;
        void* pLocal6;
        short nLocal7;
        sub_0000000143745E30(sub_0000000143746160(&tLocal5, &tLocal2, &nLocal7), sub_00000001437463F0(&pLocal6, *pLocal3, pArg4));
        if (tLocal2.n00 == 3)
        {
            *pArg1 = tLocal2;
            return pArg1;
        }
        if (tLocal2.n00 != 2)
            ++pLocal3;
        if (tLocal2.n00 != 1)
        {
            *tLocal2.p08 = nLocal7;
            ++tLocal2.p08;
        }
    }
    *pArg1 = tLocal2;
    return pArg1;
}
