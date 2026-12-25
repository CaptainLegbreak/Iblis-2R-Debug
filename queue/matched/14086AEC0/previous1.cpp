// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086AEC0;
struct Object_14086AEC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140669E00(void*, void*);   // 0x0000000140669E00
void* sub_00000001406828A0(void*, void*);   // 0x00000001406828A0
void* sub_000000014086A110(void*, void*);   // 0x000000014086A110
void* sub_000000014086A410(void*, void*, void*);   // 0x000000014086A410
void* sub_000000014086AD00(void*);   // 0x000000014086AD00
void* sub_000000014086B660(void*, void*);   // 0x000000014086B660
void* sub_000000014086D190(void*, void*, void*, void*);   // 0x000000014086D190
void* sub_000000014086E2A0(void*, void*, void*);   // 0x000000014086E2A0
void* sub_000000014086EEB0(void*, void*);   // 0x000000014086EEB0

// 0x000000014086AEC0
void* sub_000000014086AEC0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669E00(&nLocal2, sub_00000001406828A0(pArg1, &nLocal1));
    Object_14086AEC0 tLocal3;
    sub_000000014086E2A0(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_000000014086EEB0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)248, pLocal4);
        void* pLocal6 = sub_000000014086AD00(pArg3);
        sub_000000014086A110(pLocal5, pLocal6);
        sub_000000014086D190(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_000000014086A410(pArg2, sub_000000014086B660(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_000000014086A410(pArg2, sub_000000014086B660(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
