// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143708FB0_1;
struct Object_14370C180;
struct Object_14370C180_1;
struct Object_14370C180
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
};
struct Object_14370C180_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

bool sub_0000000143708FB0(void*, char, Object_143708FB0_1*);   // 0x0000000143708FB0
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
void* sub_00000001437095E0();   // 0x00000001437095E0
void sub_0000000143B72010(int, void*);   // 0x0000000143B72010

// 0x000000014370C180
void sub_000000014370C180(unsigned char nArg1, Object_14370C180_1* pArg2)
{
    void* pLocal1 = sub_00000001437095E0();
    if (!sub_00000001437090E0(pLocal1, (char)nArg1))
    {
        return;
    }
    void* pLocal2 = sub_00000001437095E0();
    int nLocal3;
    if (sub_0000000143708FB0(pLocal2, (char)nArg1, (Object_143708FB0_1*)(&nLocal3)))
    {
        Object_14370C180 tLocal4 = {};
        tLocal4.n00 = pArg2->n00;
        tLocal4.n01 = pArg2->n04;
        tLocal4.n02 = pArg2->n08;
        sub_0000000143B72010(nLocal3, &tLocal4);
    }
}
