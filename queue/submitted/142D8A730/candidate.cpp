// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8A730;
struct Object_142D8A730
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141572D30(void*);   // 0x0000000141572D30
void* sub_0000000142D81D60(void*, void*);   // 0x0000000142D81D60
void* sub_0000000142D82880(void*, void*);   // 0x0000000142D82880
void* sub_0000000142D82B30(void*, void*, void*);   // 0x0000000142D82B30
void* sub_0000000142D8D650(void*, void*);   // 0x0000000142D8D650
void* sub_0000000142D94C40(void*, void*);   // 0x0000000142D94C40
void* sub_0000000142D971E0(void*, void*, void*, void*);   // 0x0000000142D971E0
void* sub_0000000142D98200(void*, void*, void*);   // 0x0000000142D98200
void* sub_0000000142D99210(void*, void*);   // 0x0000000142D99210

// 0x0000000142D8A730
void* sub_0000000142D8A730(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142D82880(&nLocal2, sub_0000000142D94C40(pArg1, &nLocal1));
    Object_142D8A730 tLocal3;
    sub_0000000142D98200(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000142D99210(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)216, pLocal4);
        void* pLocal6 = sub_0000000141572D30(pArg3);
        sub_0000000142D81D60(pLocal5, pLocal6);
        sub_0000000142D971E0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000142D82B30(pArg2, sub_0000000142D8D650(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000142D82B30(pArg2, sub_0000000142D8D650(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
