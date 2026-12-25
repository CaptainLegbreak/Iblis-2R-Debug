// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D9BE20;
struct Object_142D9BE20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D82040(void*, void*);   // 0x0000000142D82040
void* sub_0000000142D82880(void*, void*);   // 0x0000000142D82880
void* sub_0000000142D8D650(void*, void*);   // 0x0000000142D8D650
void* sub_0000000142D94C40(void*, void*);   // 0x0000000142D94C40
void* sub_0000000142D971E0(void*, void*, void*, void*);   // 0x0000000142D971E0
void* sub_0000000142D98450(void*, void*, void*, void*);   // 0x0000000142D98450
void* sub_0000000142D99210(void*, void*);   // 0x0000000142D99210

// 0x0000000142D9BE20
void* sub_0000000142D9BE20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142D82880(&nLocal2, sub_0000000142D94C40(pArg1, &nLocal1));
    Object_142D9BE20 tLocal3;
    sub_0000000142D98450(pArg1, &tLocal3, pArg3, pArg4);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000142D99210(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)216, pLocal4);
        sub_0000000142D82040(pLocal5, pArg4);
        sub_0000000142D971E0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        sub_0000000142D8D650(pArg2, pLocal4);
        return pArg2;
    }
    else
    {
        sub_0000000142D8D650(pArg2, tLocal3.p00);
        return pArg2;
    }
}
