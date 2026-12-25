// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D8010;
struct Object_1434D8010_1;
struct Object_1434D8010_1
{
    void* _unk0x00[2];
};
struct Object_1434D8010
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001419B3860(void*, void*);   // 0x00000001419B3860
void* sub_00000001434D45C0(void*, void*);   // 0x00000001434D45C0
void* sub_00000001434D49D0(void*, void*);   // 0x00000001434D49D0
void* sub_00000001434D4E00(void*, void*, void*);   // 0x00000001434D4E00
void* sub_00000001434D7ED0(void*);   // 0x00000001434D7ED0
void* sub_00000001434E18F0(void*, void*);   // 0x00000001434E18F0
void* sub_00000001434E3BD0(void*, void*, void*, void*);   // 0x00000001434E3BD0
void* sub_00000001434E3F60(void*, void*, void*);   // 0x00000001434E3F60
void* sub_00000001434E4B00(void*, void*);   // 0x00000001434E4B00

// 0x00000001434D8010
void* sub_00000001434D8010(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001434D49D0(&nLocal2, sub_00000001434E18F0(pArg1, &nLocal1));
    Object_1434D8010 tLocal3;
    sub_00000001434E3F60(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_00000001434E4B00(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)40, pLocal4);
        sub_00000001434D45C0(pLocal5, sub_00000001434D7ED0(pArg3));
        sub_00000001434E3BD0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal6 = 1;
        void* pLocal7;
        sub_00000001434D4E00(pArg2, sub_00000001419B3860(&pLocal7, pLocal4), &nLocal6);
        return pArg2;
    }
    else
    {
        unsigned char nLocal8 = 0;
        Object_1434D8010_1 tLocal9;
        sub_00000001434D4E00(pArg2, sub_00000001419B3860(&tLocal9, tLocal3.p00), &nLocal8);
        return pArg2;
    }
}
