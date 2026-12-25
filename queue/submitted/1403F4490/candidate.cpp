// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140391BE0;
struct Object_141001F90;
struct UNIT;
struct Object_1403F4490;
struct Object_1403F4490_1;
struct Object_1403F4490
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1403F4490_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
void sub_0000000141001F90(Object_141001F90*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000141001F90

// 0x00000001403F4490
void sub_00000001403F4490()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = 25;
    Object_1403F4490 tLocal3;
    sub_0000000140391BE0((UNIT*)pLocal1, (Object_140391BE0*)(&tLocal3));
    int nLocal4 = -25;
    for (; nLocal4 <= 25; ++nLocal4)
    {
        int nLocal5 = -25;
        for (; nLocal5 <= 25; ++nLocal5)
        {
            int nLocal6 = (int)tLocal3.f00 + nLocal4;
            int nLocal7 = (int)tLocal3.f04 + nLocal5;
            sub_00000001409D1500(&nLocal6, &nLocal7);
            nLocal6 -= sub_00000001403F3050();
            nLocal7 -= sub_00000001403F3070();
            Object_1403F4490_1 tLocal8;
            tLocal8.n00 = nLocal6 - 16;
            tLocal8.n08 = nLocal6 + 16;
            tLocal8.n04 = nLocal7 - 8;
            tLocal8.n0C = nLocal7 + 8;
            sub_0000000141001F90((Object_141001F90*)(&tLocal8), 255, 255, 255, 30);
        }
    }
}
