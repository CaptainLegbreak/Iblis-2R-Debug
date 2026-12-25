// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315C4B0;
struct Object_14315C4B0_1;
struct Object_14315C4B0_2;
struct Object_14315C4B0_3;
struct Object_14315C4B0_4;
struct Object_14315C4B0_5;
struct Object_14315C9E0;
struct Object_14315C4B0_5
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_14315C4B0_4
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_14315C4B0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_14315C4B0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_14315C4B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
};
struct Object_14315C4B0
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct Object_14315C9E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xD7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void* sub_00000001430A91E0(void*, int);   // 0x00000001430A91E0
void* sub_00000001430AA730(void*);   // 0x00000001430AA730
void sub_00000001430DAAD0(void*, void*);   // 0x00000001430DAAD0
void* sub_000000014315C9E0(Object_14315C9E0*, unsigned char);   // 0x000000014315C9E0
void* sub_0000000143164D10(void*);   // 0x0000000143164D10
void* sub_0000000143164D50(void*);   // 0x0000000143164D50
void* sub_0000000143164DF0(void*);   // 0x0000000143164DF0
void* sub_0000000143165150(void*);   // 0x0000000143165150
void* sub_0000000143165190(void*);   // 0x0000000143165190
void* sub_0000000143165230(void*);   // 0x0000000143165230

// 0x000000014315C4B0
void sub_000000014315C4B0(Object_14315C9E0* pArg1, void** pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_000000014315C9E0(pArg1, nArg4);
    void* pLocal2 = *pArg2;
    void* pLocal3 = ((Object_14315C4B0*)sub_0000000142B6F900(pLocal1))->p120;
    sub_0000000142EF65C0(pLocal2, pLocal3);
    void* pLocal4 = &pArg1->n20;
    Object_14315C4B0_1* pLocal5 = (Object_14315C4B0_1*)sub_0000000143164DF0(pLocal4);
    for (Object_14315C4B0_1* pLocal6 = (Object_14315C4B0_1*)sub_0000000143165230(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_14315C4B0_1* pLocal7 = pLocal5;
        Object_14315C4B0_2 tLocal8;
        sub_0000000142F002A0(pArg3, &tLocal8, pLocal7->n04, 256, 0);
        void* pLocal9 = &pLocal7->n08;
        sub_00000001430DAAD0(pLocal9, tLocal8.p08);
        void* pLocal10 = *pArg2;
        sub_0000000142EF66F0(pLocal10, pLocal7->n00, tLocal8.p00, tLocal8.n10, pLocal7->n04);
    }
    void* pLocal11 = &pArg1->n150;
    Object_14315C4B0_3* pLocal12 = (Object_14315C4B0_3*)sub_0000000143164D50(pLocal11);
    for (Object_14315C4B0_3* pLocal13 = (Object_14315C4B0_3*)sub_0000000143165190(pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_14315C4B0_3* pLocal14 = pLocal12;
        void* pLocal15 = *pArg2;
        void* pLocal16 = sub_00000001430A91E0(sub_00000001430AA730(&pLocal14->n08), 5);
        int nLocal17 = pLocal14->n00;
        sub_0000000142EF6690(pLocal15, nLocal17, pLocal16);
    }
    void* pLocal18 = &pArg1->n1A8;
    Object_14315C4B0_4* pLocal19 = (Object_14315C4B0_4*)sub_0000000143164D50(pLocal18);
    for (Object_14315C4B0_4* pLocal20 = (Object_14315C4B0_4*)sub_0000000143165190(pLocal18); pLocal19 != pLocal20; ++pLocal19)
    {
        Object_14315C4B0_4* pLocal21 = pLocal19;
        void* pLocal22 = *pArg2;
        void* pLocal23 = sub_00000001430A91E0(sub_00000001430AA730(&pLocal21->n08), 5);
        int nLocal24 = pLocal21->n00;
        sub_0000000142EF6690(pLocal22, nLocal24, pLocal23);
    }
    void* pLocal25 = &pArg1->nF8;
    Object_14315C4B0_5* pLocal26 = (Object_14315C4B0_5*)sub_0000000143164D10(pLocal25);
    for (Object_14315C4B0_5* pLocal27 = (Object_14315C4B0_5*)sub_0000000143165150(pLocal25); pLocal26 != pLocal27; ++pLocal26)
    {
        Object_14315C4B0_5* pLocal28 = pLocal26;
        void* pLocal29 = *pArg2;
        sub_0000000142EF6690(pLocal29, pLocal28->n00, pLocal28->p08);
    }
}
