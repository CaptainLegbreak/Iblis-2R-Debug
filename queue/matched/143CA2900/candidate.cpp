// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050A800;
struct Object_143C65340;
struct Object_143C65430;
struct Object_143C65430_1;
struct Object_143CA2900;
struct Object_143CA2900_1;
struct Object_143CA2900_1
{
    void* _unk0x00[4];
};
struct Object_143CA2900
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_143C65430_1
{
    char _unk0x00[0x50CFE8];
    void* p50CFE8;                          // 0x50CFE8
    char _unk0x50CFF0[0x30];
    unsigned char n50D020;                  // 0x50D020
};

void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* sub_0000000140385260(void*, void*);   // 0x0000000140385260
void sub_0000000140386ED0(void*);   // 0x0000000140386ED0
void* sub_0000000140509060(void*);   // 0x0000000140509060
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void* sub_0000000140BA3E10(void*);   // 0x0000000140BA3E10
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
int sub_0000000143C65340(Object_143C65340*);   // 0x0000000143C65340
void* sub_0000000143C65430(Object_143C65430_1*, Object_143C65430*);   // 0x0000000143C65430
void* sub_0000000143C65460(void*, void*);   // 0x0000000143C65460
void sub_0000000143CA51A0(void*, void*, void*, void*);   // 0x0000000143CA51A0
void* sub_0000000143CA7060(void*, void*);   // 0x0000000143CA7060
void* sub_0000000143CA8060(void*, void*);   // 0x0000000143CA8060

// 0x0000000143CA2900
void sub_0000000143CA2900(Object_143C65430_1* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000143C65430(pArg1, (Object_143C65430*)(&pLocal2));
    void* pLocal4 = pLocal1;
    void* pLocal5 = sub_000000014037A860(pLocal4, pLocal3);
    int nLocal6 = sub_0000000143C65340((Object_143C65340*)pArg1);
    bool bLocal7 = nLocal6 == 103;
    if (!bLocal7 && sub_000000014050A800((Object_14050A800*)sub_0000000140BA3E10(pArg2)) > nullptr)
    {
        unsigned char* pLocal8;
        bLocal7 = (pLocal8 = &((Object_143CA2900*)sub_0000000140509060(sub_0000000140BA3E10(pArg2)))->n04)[0] == nLocal6;
    }
    if (bLocal7)
    {
        void* pLocal9;
        sub_0000000143CA7060(&pLocal5, *(void**)sub_0000000143C65460(pArg1, &pLocal9));
    }
    pLocal5 = *(void**)sub_0000000143CA8060(&pLocal5, &pArg1->p50CFE8);
    pArg1->p50CFE8 = pLocal5;
    void* pLocal10 = pLocal5;
    Object_143CA2900_1 tLocal11;
    Object_143CA2900_1* pLocal12 = &tLocal11;
    void* pLocal13 = sub_0000000140385260(pLocal12, pArg2);
    sub_0000000143CA51A0(pArg1, pLocal13, pLocal10, &pArg1->n50D020);
    sub_0000000140386ED0(pArg2);
}
