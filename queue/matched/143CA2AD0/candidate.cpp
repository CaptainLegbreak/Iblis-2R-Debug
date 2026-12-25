// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050A800;
struct Object_143C65320;
struct Object_143C65360;
struct Object_143C65360_1;
struct Object_143CA2AD0;
struct Object_143CA2AD0
{
    void* _unk0x00[3];
};
struct Object_143C65360_1
{
    char _unk0x00[0x50D040];
    unsigned char n50D040;                  // 0x50D040
};

void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* sub_0000000140385260(void*, void*);   // 0x0000000140385260
void sub_0000000140386ED0(void*);   // 0x0000000140386ED0
void* sub_0000000140509060(void*);   // 0x0000000140509060
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void* sub_0000000140BA3E10(void*);   // 0x0000000140BA3E10
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
int sub_0000000143C65320(Object_143C65320*);   // 0x0000000143C65320
void* sub_0000000143C65360(Object_143C65360_1*, Object_143C65360*);   // 0x0000000143C65360
void* sub_0000000143C65390(void*, void*);   // 0x0000000143C65390
void sub_0000000143CA51A0(void*, void*, void*, void*);   // 0x0000000143CA51A0
void* sub_0000000143CA7060(void*, void*);   // 0x0000000143CA7060

// 0x0000000143CA2AD0
void sub_0000000143CA2AD0(Object_143C65360_1* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000143C65360(pArg1, (Object_143C65360*)(&pLocal2));
    void* pLocal4 = pLocal1;
    void* pLocal5 = sub_000000014037A860(pLocal4, pLocal3);
    int nLocal6 = sub_0000000143C65320((Object_143C65320*)pArg1);
    bool bLocal7 = nLocal6 == 175;
    if (!bLocal7 && sub_000000014050A800((Object_14050A800*)sub_0000000140BA3E10(pArg2)) > nullptr)
    {
        unsigned char nLocal8;
        bLocal7 = (nLocal8 = *(unsigned char*)sub_0000000140509060(sub_0000000140BA3E10(pArg2))) == nLocal6;
    }
    if (bLocal7)
    {
        void* pLocal9;
        sub_0000000143CA7060(&pLocal5, *(void**)sub_0000000143C65390(pArg1, &pLocal9));
    }
    void* pLocal10 = pLocal5;
    Object_143CA2AD0 tLocal11;
    Object_143CA2AD0* pLocal12 = &tLocal11;
    void* pLocal13 = sub_0000000140385260(pLocal12, pArg2);
    sub_0000000143CA51A0(pArg1, pLocal13, pLocal10, &pArg1->n50D040);
    sub_0000000140386ED0(pArg2);
}
