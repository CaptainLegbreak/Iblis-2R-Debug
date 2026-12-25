// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DFBAE0;
struct Object_143DFBAE0_1;
struct Object_143DFBAE0_2;
struct Object_143DFBAE0_3;
struct Object_143DFBAE0_4;
struct Object_143DFBAE0_5;
struct Object_143DFBAE0_6;
struct String_1400357E0;
struct View_140488DA0;
struct Object_143DFBAE0_6
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    unsigned char n101;                     // 0x101
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    char _unk0x104[0x4];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x2F];
    int n138;                               // 0x138
};
struct Object_143DFBAE0_5
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143DFBAE0_4
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DFBAE0_3
{
    char _unk0x00[0xAA90];
    void* pAA90;                            // 0xAA90
    unsigned char nAA98;                    // 0xAA98
    char _unk0xAA99[0x3];
    int nAA9C;                              // 0xAA9C
    unsigned char nAAA0;                    // 0xAAA0
    char _unk0xAAA1[0x2];
    unsigned char nAAA3;                    // 0xAAA3
    unsigned char nAAA4;                    // 0xAAA4
    char _unk0xAAA5[0x3FF3];
    unsigned char nEA98;                    // 0xEA98
    char _unk0xEA99[0x57];
    unsigned char nEAF0;                    // 0xEAF0
    char _unk0xEAF1[0x57];
    unsigned char nEB48;                    // 0xEB48
    char _unk0xEB49[0x67];
    void* pEBB0;                            // 0xEBB0
    void* pEBB8;                            // 0xEBB8
};
struct Object_143DFBAE0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DFBAE0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DFBAE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* bcToSeconds(void*);   // 0x000000014041FFC0
void* bcFromSeconds(void*);   // 0x000000014057FE30
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
String_1400357E0* sub_0000000140F82550(String_1400357E0*, View_140488DA0 const*);   // 0x0000000140F82550
void* sub_0000000142D3AC60(void*, void*);   // 0x0000000142D3AC60
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143C5C4B0(void*, void*);   // 0x0000000143C5C4B0
void* sub_0000000143C69470(void*, void*);   // 0x0000000143C69470
int sub_0000000143CE78B0(void*, int);   // 0x0000000143CE78B0
int sub_0000000143CE78E0(void*, int);   // 0x0000000143CE78E0
int sub_0000000143DE9B20(void*, void*, int);   // 0x0000000143DE9B20
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350

// 0x0000000143DFBAE0
void sub_0000000143DFBAE0(Object_143DFBAE0* pArg1, void* pArg2, Object_143DFBAE0_3* pArg3)
{
    if (pArg1->n18 == 2)
    {
        int nLocal1 = sub_0000000143DE9B20(pArg1, pArg2, 2);
        if (nLocal1 == 1 && ((Object_143DFBAE0_1*)sub_0000000143DEA230(&pArg1->n40))->n28 == 0)
            pArg1->n18 = 3;
        else if (((Object_143DFBAE0_2*)sub_0000000143DEA230(&pArg1->n40))->n28 != 0 || nLocal1 == 4 || nLocal1 == 3)
        {
            sub_0000000143CE78E0(pArg2, 2);
            pArg1->n18 = 3;
        }
        return;
    }
    if (pArg1->n18 == 1)
    {
        void* pLocal2 = sub_000000014037A860(pArg3->pEBB0, pArg3->pEBB8);
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        void* pLocal4 = sub_000000014037A6E0(pLocal2, pLocal3);
        void* pLocal5 = bcFromSeconds(nullptr);
        if (sub_0000000140755210((long long)pLocal4, (long long)pLocal5))
        {
            ((Object_143DFBAE0_4*)sub_0000000143DEA230(&pArg1->n40))->n28 = 21;
            void* pLocal6 = bcToSeconds(pLocal4);
            ((Object_143DFBAE0_5*)sub_0000000143DEA230(&pArg1->n40))->p20 = pLocal6;
            pArg1->n18 = 3;
            return;
        }
        int nLocal7 = sub_0000000143DE9B20(pArg1, pArg2, 2);
        if (nLocal7 == 0)
        {
            Object_143DFBAE0_6* pLocal8 = (Object_143DFBAE0_6*)sub_0000000143DEB350(&pArg1->n08);
            Buffer tLocal9;
            sub_0000000143C69470(&pArg3->nEA98, sub_0000000143C5C4B0(&tLocal9, &pLocal8->n50));
            FreeBuffer(tLocal9);
            sub_0000000140F82550((String_1400357E0*)(&pArg3->nEAF0), (View_140488DA0 const*)(&pLocal8->nA8));
            sub_0000000142D3AC60(&pArg3->nEB48, &pLocal8->n108);
            pArg3->pAA90 = pLocal8->p48;
            pArg3->nAA98 = pLocal8->n100;
            pArg3->nAA9C = pLocal8->n138;
            pArg3->nAAA0 = pLocal8->n101;
            pArg3->nAAA3 = pLocal8->n102;
            pArg3->nAAA4 = pLocal8->n103;
            pArg1->n18 = 2;
            sub_0000000143CE78B0(pArg2, 2);
        }
    }
}
