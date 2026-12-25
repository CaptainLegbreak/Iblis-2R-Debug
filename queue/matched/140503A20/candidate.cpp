// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405009F0;
struct Object_140503A20;
struct Object_140503A20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140500970(void*, void*, void*);   // 0x0000000140500970
void* sub_00000001405009D0(void*, void*);   // 0x00000001405009D0
void* sub_00000001405009F0(Object_1405009F0*, void*);   // 0x00000001405009F0
void* sub_0000000140503930(void*);   // 0x0000000140503930
void* sub_0000000140504B10(void*, void*);   // 0x0000000140504B10
void* sub_00000001405075D0(void*, void*);   // 0x00000001405075D0
void* sub_0000000140508110(void*, void*, void*, void*);   // 0x0000000140508110
void* sub_00000001405084A0(void*, void*, void*);   // 0x00000001405084A0
void* sub_0000000140508C40(void*, void*);   // 0x0000000140508C40

// 0x0000000140503A20
void* sub_0000000140503A20(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001405009D0(&nLocal2, sub_00000001405075D0(pArg1, &nLocal1));
    Object_140503A20 tLocal3;
    sub_00000001405084A0(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000140508C40(&nLocal2, (void*)1);
        Object_1405009F0* pLocal5 = (Object_1405009F0*)sub_0000000140335550((void*)40, pLocal4);
        void* pLocal6 = sub_0000000140503930(pArg3);
        sub_00000001405009F0(pLocal5, pLocal6);
        sub_0000000140508110(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000140500970(pArg2, sub_0000000140504B10(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000140500970(pArg2, sub_0000000140504B10(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
