// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408859B0_1;
struct Object_140886B70;
struct Object_143917D10;
struct Object_143917D10_1;
struct Object_143917D10_2;
struct Object_143917D10_3;
struct Object_143917D10_4;
struct Object_143917D10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};
struct Object_143917D10_1
{
    void* _unk0x00[3];
};
struct Object_143917D10_2
{
    void* _unk0x00[3];
};
struct Object_143917D10_3
{
    void* _unk0x00[4];
};
struct Object_143917D10_4
{
    void* _unk0x00[3];
};

void* Member_145A5A200_58(Object_1408859B0_1*, void*);   // 0x00000001408859B0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_00000001419B4900(void*);   // 0x00000001419B4900
void* sub_00000001419C3980(void*, void*);   // 0x00000001419C3980
void* sub_00000001419C41C0(void*, void*);   // 0x00000001419C41C0
void* sub_00000001439158C0(void*, void*, void*, void*, bool(*)(int));   // 0x00000001439158C0
int tolower(int);   // 0x0000000143AD0F10

// 0x0000000143917D10
void* sub_0000000143917D10(Object_143917D10* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Member_145A5A200_58((Object_1408859B0_1*)(&pArg1->n00), pArg2);
    pArg1->n28 = nArg3;
    pArg1->n2C = nArg4;
    pArg1->n30 = nArg5;
    pArg1->n34 = nArg6;
    if (nArg6)
    {
        Object_143917D10_1 tLocal2;
        void* pLocal1 = &tLocal2;
        Object_143917D10_2 tLocal4;
        void* pLocal3 = &tLocal4;
        Object_143917D10_3 tLocal6;
        void* pLocal5 = &tLocal6;
        Object_143917D10_4 tLocal7;
        sub_00000001439158C0(&tLocal7, sub_00000001419C3980((&pArg1->n00), pLocal5), sub_00000001419C41C0((&pArg1->n00), pLocal3), sub_00000001419C3980(&pArg1->n00, pLocal1), (bool(*)(int))tolower);
        sub_00000001419B4900(&tLocal7);
    }
    sub_0000000140886B70((Object_140886B70*)pArg2);
    return pArg1;
}
