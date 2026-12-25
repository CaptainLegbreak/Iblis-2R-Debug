// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D8160;
struct Object_1434D8160
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001419B3860(void*, void*);   // 0x00000001419B3860
void* sub_00000001434D4660(void*, void*);   // 0x00000001434D4660
void* sub_00000001434D49D0(void*, void*);   // 0x00000001434D49D0
void* sub_00000001434D4E00(void*, void*, void*);   // 0x00000001434D4E00
void* sub_00000001434D7EE0(void*);   // 0x00000001434D7EE0
void* sub_00000001434E18F0(void*, void*);   // 0x00000001434E18F0
void* sub_00000001434E3BD0(void*, void*, void*, void*);   // 0x00000001434E3BD0
void* sub_00000001434E3F60(void*, void*, void*);   // 0x00000001434E3F60
void* sub_00000001434E4B00(void*, void*);   // 0x00000001434E4B00

// 0x00000001434D8160
void* sub_00000001434D8160(void* pArg1, void* pArg2, void** pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001434D49D0(&nLocal2, sub_00000001434E18F0(pArg1, &nLocal1));
    void* pLocal3 = *pArg3;
    Object_1434D8160 tLocal4;
    sub_00000001434E3F60(pArg1, &tLocal4, &pLocal3);
    if (tLocal4.p08)
    {
        void* pLocal5 = sub_00000001434E4B00(&nLocal2, (void*)1);
        void* pLocal6 = sub_0000000140335550((void*)40, pLocal5);
        sub_00000001434D4660(pLocal6, sub_00000001434D7EE0(pArg3));
        sub_00000001434E3BD0(pArg1, tLocal4.p00, tLocal4.p08, pLocal5);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_00000001434D4E00(pArg2, sub_00000001419B3860(&pLocal8, pLocal5), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_00000001434D4E00(pArg2, sub_00000001419B3860(&pLocal10, tLocal4.p00), &nLocal9);
        return pArg2;
    }
}
