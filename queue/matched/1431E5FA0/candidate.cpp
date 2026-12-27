// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86F60_1;
struct Object_142EF6A60_1;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_14315C860;
struct Object_14315C9E0;
struct Object_1431E5FA0;
struct Object_1431E5FA0_1;
struct Object_1431E5FA0_2;
struct Object_1431E5FA0_3;
struct Object_1431E5FA0_4;
struct Object_1431E5FA0_5;
struct Object_1431E5FA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    void* p58;                          // 0x58
    char _unk0x60[0x8];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    void* p70;                          // 0x70
    char _unk0x78[0x8];
    int n80;                            // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    char _unk0xBC[0xC];
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    char _unk0xE8[0x8];
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    void* pF8;                          // 0xF8
};
struct Object_1431E5FA0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1431E5FA0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1431E5FA0_3
{
    char _unk0x00[0x128];
    Object_1431E5FA0_4* p128;           // 0x128
};
struct Object_1431E5FA0_4
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_1431E5FA0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    void* p40;                          // 0x40
};

extern unsigned char g_000000014B079690;   // 0x000000014B079690
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_0000000140367930(char*);   // 0x0000000140367930
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86F60(void*, Object_142B86F60_1*, int);   // 0x0000000142B86F60
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*, void*, void*, void*);   // 0x0000000142EF4E30
// iblis: differs the code passes 6 arguments
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6A60(Object_142EF6A60_1*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70
int sub_0000000142EF8070();   // 0x0000000142EF8070
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void sub_000000014315C860(Object_14315C860*, void**, void*, int, void*, void*, void*, unsigned char);   // 0x000000014315C860
void* sub_000000014315C9E0(Object_14315C9E0*, unsigned char);   // 0x000000014315C9E0
void* sub_000000014315E380(void*, void*, void*);   // 0x000000014315E380
// iblis: differs the caller takes 8 bytes
bool sub_00000001431E6860();   // 0x00000001431E6860
bool sub_00000001431E68A0();   // 0x00000001431E68A0
void* sub_0000000143776590(char*, char);   // 0x0000000143776590
void* bcGetBaseName(void*);   // 0x000000014378F040

// 0x00000001431E5FA0
void sub_00000001431E5FA0(Object_1431E5FA0_1* pArg1, Object_1431E5FA0* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2->pF8;
    void* pLocal2 = sub_000000014315E380(pLocal1, pArg3, pArg2->p08);
    if (pLocal2)
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000142EF66F0(pLocal3, 0, pArg2->p70, pArg2->n80, 288);
        if (pArg2->nB4)
        {
            void* pLocal4 = pArg1->p00;
            sub_0000000142EF66F0(pLocal4, 20, pArg2->pA0, pArg2->nB0, 464);
            void* pLocal5 = sub_0000000142B78350();
            int nLocal6 = pArg2->nB8;
            sub_0000000142B86F60(pLocal5, (Object_142B86F60_1*)pArg1, nLocal6);
        }
        if (pArg2->n6C)
        {
            void* pLocal7 = pArg1->p00;
            sub_0000000142EF66F0(pLocal7, 6, pArg2->p58, pArg2->n68, pArg2->n6C);
        }
        if (pArg2->n9C)
        {
            void* pLocal8 = pArg1->p00;
            sub_0000000142EF66F0(pLocal8, 21, pArg2->p88, pArg2->n98, 16);
        }
        unsigned char nLocal9 = !bcIsStrNullOrEmpty((char*)pArg2->pC8) && pArg2->nB4 ? true : false;
        unsigned char nLocal10 = nLocal9 && (sub_00000001431E6860() || sub_00000001431E68A0() || g_000000014B079690) ? true : false;
        if (nLocal10)
        {
            void* pLocal11 = pArg2->pC8;
            void* pLocal12 = sub_0000000140367930((char*)pLocal11) ? (void*)"<unknown>" : (void*)(&((Object_1431E5FA0_2*)sub_0000000143776590((char*)pLocal11, 47))->n01);
            void* pLocal13 = sub_0000000142EF8B50();
            void* pLocal14 = pArg2->pD8;
            void* pLocal15 = pArg1->p00;
            sub_0000000142EF9590(pLocal13, pLocal15, pLocal12, pLocal14, 0);
        }
        if (pArg2->nF4)
        {
            void* pLocal16 = pArg1->p00;
            sub_0000000142EF66F0(pLocal16, 28, pArg2->pE0, pArg2->nF0, 4);
        }
        if (sub_0000000142EF8070() > 1)
        {
            Object_1431E5FA0_5* pLocal17 = (Object_1431E5FA0_5*)(&((Object_1431E5FA0_3*)sub_0000000142B6F900(sub_000000014315C9E0((Object_14315C9E0*)pLocal2, pArg2->n00)))->p128->n90);
            void* pLocal18 = pArg1->p00;
            void* pLocal19;
            if (pLocal17->p40)
            {
                pLocal19 = c_str(sub_0000000142B6F810(&pLocal17->n20));
            }
            else
            {
                pLocal19 = (void*)"(null)";
            }
            void* pLocal20 = pArg2->pD0;
            void* pLocal21 = bcGetBaseName(pArg2->pC8);
            sub_0000000142EF4E30(pLocal18, -1, "Model: %s Mesh: %s Shader: %s", pLocal21, pLocal20, pLocal19);
        }
        void* pLocal22 = pArg1->p00;
        sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal22, pArg2->p28, pArg2->n30, pArg2->n34, pArg2->n38);
        int nLocal23 = 0;
        sub_000000014315C860((Object_14315C860*)pLocal2, (void**)pArg1, pArg1->p10, 1, &pArg2->n48, &nLocal23, &pArg2->n50, pArg2->n00);
        void* pLocal24 = pArg1->p00;
        sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal24, (Object_142EF6F70*)(&pArg2->n10));
        if (nLocal10)
        {
            void* pLocal25 = sub_0000000142EF8B50();
            void* pLocal26 = pArg1->p00;
            sub_0000000142EF9930((Object_142EF9930_1*)pLocal25, (Object_142EF9930*)pLocal26);
        }
        if (sub_0000000142EF8070() > 1)
        {
            sub_0000000142EF4D80(pArg1->p00);
        }
    }
}
