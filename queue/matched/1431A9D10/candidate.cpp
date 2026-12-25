// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A9D10;
struct Object_1431A9D10_1;
struct Object_1431A9D10_2;
struct Object_1431A9D10_2
{
    void* _unk0x00[2];
};
struct Object_1431A9D10_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1431A9D10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000142DA8D00(void*, void*);   // 0x0000000142DA8D00
void* sub_0000000142E63AB0(void*, void*);   // 0x0000000142E63AB0
void sub_0000000142E65190(void*, void*);   // 0x0000000142E65190
void* sub_00000001431A8A90(void*, void*, void*);   // 0x00000001431A8A90
void* sub_00000001431A8CD0(void*, void*, void*);   // 0x00000001431A8CD0
void* sub_00000001431A9FC0(void*);   // 0x00000001431A9FC0
void* sub_00000001431AA910(void*, void*);   // 0x00000001431AA910
void* sub_00000001431AC760(void*, void*, void*, void*);   // 0x00000001431AC760
void* sub_00000001431ACAF0(void*, void*, void*);   // 0x00000001431ACAF0
void* sub_00000001431AD0D0(void*, void*);   // 0x00000001431AD0D0

// 0x00000001431A9D10
void* sub_00000001431A9D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142DA8D00(&nLocal2, sub_0000000142E63AB0(pArg1, &nLocal1));
    Object_1431A9D10* pLocal3 = (Object_1431A9D10*)sub_00000001431AD0D0(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)384, pLocal3);
    void* pLocal5 = sub_00000001431A9FC0(pArg4);
    void* pLocal6 = sub_0000000140600B90(pArg3);
    sub_00000001431A8A90(pLocal4, pLocal6, pLocal5);
    Object_1431A9D10_1 tLocal7;
    sub_00000001431ACAF0(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_00000001431AC760(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_00000001431A8CD0(pArg2, sub_00000001431AA910(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_0000000142E65190(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_1431A9D10_2 tLocal11;
        sub_00000001431A8CD0(pArg2, sub_00000001431AA910(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}
