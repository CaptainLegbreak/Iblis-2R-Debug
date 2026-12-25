// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300B9D0;
struct Object_14300B9D0_1;
struct Object_14300B9D0_2;
struct Object_14300B9D0_2
{
    void* _unk0x00[2];
};
struct Object_14300B9D0_1
{
    void* _unk0x00[2];
};
struct Object_14300B9D0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001430170F0(void*, void*, void*);   // 0x00000001430170F0
void* sub_0000000143017A10(void*, int);   // 0x0000000143017A10
void* sub_0000000143017B00(void*, void*);   // 0x0000000143017B00
void* sub_0000000143017B50(void*, void*);   // 0x0000000143017B50
void sub_0000000143019250(void*);   // 0x0000000143019250
void* sub_000000014301CF50(void*);   // 0x000000014301CF50
void* sub_000000014301D670(void*);   // 0x000000014301D670

// 0x000000014300B9D0
bool sub_000000014300B9D0(int nArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    bool bLocal2 = false;
    Object_14300B9D0* pLocal3 = (Object_14300B9D0*)sub_0000000143017A10(pLocal1, nArg1);
    if (pLocal3)
    {
        Object_14300B9D0_1 tLocal4;
        sub_0000000143017B50(&tLocal4, pArg2);
        Object_14300B9D0_2 tLocal5;
        Object_14300B9D0_2* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000143017B00(pLocal6, &tLocal4);
        void* pLocal8 = sub_000000014301D670(&pLocal3->n00);
        void* pLocal9 = sub_000000014301CF50(&pLocal3->n00);
        void* pLocal10 = sub_00000001430170F0(pLocal9, pLocal8, pLocal7);
        bLocal2 = pLocal10 != sub_000000014301D670(&pLocal3->n00);
        sub_0000000143019250(&tLocal4);
    }
    return bLocal2;
}
