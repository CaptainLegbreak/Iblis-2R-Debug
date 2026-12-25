// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439DDE10;
struct Object_1439DDE10_1;
struct Object_1439DDE10
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    unsigned char _unk0x08;
    unsigned char n09;                  // 0x09
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char _unk0x10;
    unsigned char n11;                  // 0x11
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char _unk0x18;
    unsigned char n19;                  // 0x19
    unsigned short _unk0x1A;
    unsigned char _unk0x1C;
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
    void* _unk0x20[1];
};
struct Object_1439DDE10_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    unsigned int n1C;                   // 0x1C
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
bool sub_00000001439DDA80(void*, void*, void*);   // 0x00000001439DDA80
void* sub_00000001439E2760(void*, unsigned char);   // 0x00000001439E2760
void* sub_00000001439E27D0(void*, int);   // 0x00000001439E27D0

// 0x00000001439DDE10
bool sub_00000001439DDE10(void* pArg1, void* pArg2)
{
    Object_1439DDE10_1* pLocal1 = (Object_1439DDE10_1*)pArg2;
    Object_1439DDE10 tLocal2;
    sub_0000000140338050(&tLocal2, 45);
    sub_00000001403380C0(&tLocal2.n01, pLocal1->p00);
    sub_00000001403380C0(&tLocal2.n11, pLocal1->p10);
    sub_00000001403380C0(&tLocal2.n09, pLocal1->p08);
    sub_00000001439E27D0(&tLocal2.n19, pLocal1->n18);
    sub_00000001439E2760(&tLocal2.n1D, (unsigned char)(pLocal1->n1C & 255));
    sub_00000001439E2760(&tLocal2.n1E, (unsigned char)(pLocal1->n1C >> 8 & 255));
    sub_00000001439E2760(&tLocal2.n1F, (unsigned char)(pLocal1->n1C >> 16 & 255));
    return sub_00000001439DDA80(pArg1, &tLocal2, (void*)((long long*)((void*)"\t"))[45]);
}
