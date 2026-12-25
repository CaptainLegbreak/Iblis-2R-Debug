// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_143920E90;
struct Object_143920E90_1;
struct Object_143920E90_2;
struct Object_143920E90_3;
struct Object_143920E90_4;
struct Object_143920E90_5;
struct Object_143920E90_6;
struct Object_143920E90_7;
struct Object_143920E90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2B];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
};
struct Object_143920E90_1
{
    long long _unk0x00[5];
};
struct Object_143920E90_2
{
    void* _unk0x00[3];
};
struct Object_143920E90_3
{
    void* _unk0x00[3];
};
struct Object_143920E90_4
{
    void* _unk0x00[3];
};
struct Object_143920E90_5
{
    void* _unk0x00[3];
};
struct Object_143920E90_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143920E90_7
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
bool sub_00000001419AAEC0(void*, void*);   // 0x00000001419AAEC0
void sub_00000001419B4900(void*);   // 0x00000001419B4900
void* sub_00000001419C3980(void*, void*);   // 0x00000001419C3980
void* sub_00000001419C41C0(void*, void*);   // 0x00000001419C41C0
void* sub_00000001439158C0(void*, void*, void*, void*, bool(*)(int));   // 0x00000001439158C0
int sub_0000000143AD0F10(int);   // 0x0000000143AD0F10

// 0x0000000143920E90
unsigned char sub_0000000143920E90(Object_143920E90* pArg1, void* pArg2, int nArg3)
{
    if (pArg1->n2C != nArg3)
    {
        return 0;
    }
    if (pArg1->n34)
    {
        Object_143920E90_1 tLocal1;
        sub_00000001408859B0(&tLocal1, pArg2);
        Object_143920E90_2 tLocal3;
        void* pLocal2 = &tLocal3;
        Object_143920E90_3 tLocal5;
        void* pLocal4 = &tLocal5;
        Object_143920E90_4 tLocal7;
        void* pLocal6 = &tLocal7;
        Object_143920E90_5 tLocal10;
        sub_00000001439158C0(&tLocal10, sub_00000001419C3980(&tLocal1, pLocal6), &((Object_143920E90_6*)sub_00000001419C41C0(&tLocal1, pLocal4))->n00, &((Object_143920E90_7*)sub_00000001419C3980(&tLocal1, pLocal2))->n00, (bool(*)(int))sub_0000000143AD0F10);
        sub_00000001419B4900(&tLocal10);
        unsigned char nLocal11 = (unsigned char)sub_00000001419AAEC0(&tLocal1, &pArg1->n00);
        sub_0000000140886B70((Object_140886B70*)(&tLocal1));
        return (unsigned char)nLocal11;
    }
    return (unsigned char)sub_00000001419AAEC0(pArg2, &pArg1->n00);
}
