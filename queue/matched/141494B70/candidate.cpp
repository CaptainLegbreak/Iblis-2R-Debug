// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_141494B70;
struct Object_141494B70_1;
struct Object_141494B70_2;
struct Object_141494B70
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
};
struct Object_141494B70_1
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[7];
};
struct Object_141494B70_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_00000001404B02C0(UNIT*, int);   // 0x00000001404B02C0
int sub_00000001405F42E0(UNIT*, int, int, int, unsigned char);   // 0x00000001405F42E0
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void sub_0000000141034790(void*);   // 0x0000000141034790
float sub_00000001410351C0(void*);   // 0x00000001410351C0
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
void sub_00000001412AEA30(void*, void*, void*);   // 0x00000001412AEA30
void* sub_00000001413D6EE0(void*);   // 0x00000001413D6EE0
void* sub_00000001413E3CF0(void*);   // 0x00000001413E3CF0

// 0x0000000141494B70
void* sub_0000000141494B70(int nArg1)
{
    void* pLocal1 = 0;
    Object_141494B70* pLocal2 = (Object_141494B70*)sub_000000014113E6F0(nArg1);
    if (pLocal2)
    {
        int nLocal3 = UnitGetType((UNIT*)pLocal2);
        int nLocal4 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_animation_events.cpp", 101);
        int nLocal5 = UNITS_GetAnimOrSeqMode((UNIT*)pLocal2);
        D2COMMON_11013_ConvertMode(pLocal2, (Object_1409D7940_3*)(&nLocal3), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal5), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_animation_events.cpp", 103);
        if (!pLocal2->n00)
        {
            unsigned char nLocal6 = 0;
            unsigned char nLocal7 = 0;
            unsigned char nLocal8 = 0;
            unsigned char aLocal10[] = { 1, 2, 3, 4, 5, 6 };
            Object_141494B70_1 tLocal9;
            sub_00000001412AEA30(&tLocal9, aLocal10, (char*)aLocal10 + 6);
            void* pLocal11 = &tLocal9;
            unsigned long long nLocal12 = (unsigned long long)sub_00000001413D6EE0(pLocal11);
            void* pLocal13 = sub_00000001413E3CF0(pLocal11);
            for (; (void*)nLocal12 != pLocal13; ++nLocal12)
            {
                unsigned char nLocal14 = ((Object_141494B70_2*)nLocal12)->n00;
                int nLocal15 = sub_00000001405F42E0((UNIT*)pLocal2, nLocal3, nLocal4, nLocal5, nLocal14);
                switch (nLocal15)
                {
                case 544500076:
                {
                    nLocal6 = 1;
                    break;
                }
                case 543450477:
                {
                    nLocal7 = 1;
                    break;
                }
                case 544831080:
                {
                    nLocal8 = 1;
                }
                }
            }
            sub_0000000141034790(&tLocal9.n10);
            if (nLocal6)
            {
                sub_000000014033D8E0(&tLocal9.n10, (void*)"leather_");
            }
            if (nLocal7)
            {
                sub_000000014033D8E0(&tLocal9.n10, (void*)"chain_");
            }
            if (nLocal8)
            {
                sub_000000014033D8E0(&tLocal9.n10, (void*)"plate_");
            }
            if (!sub_00000001403975D0(&tLocal9.n10))
            {
                sub_000000014033D8E0(&tLocal9.n10, (void*)"footstep_foley");
                sub_00000001406014D0(c_str(&tLocal9.n10), pLocal2, 0, 0);
            }
            sub_00000001410351C0(&tLocal9.n10);
        }
        bool nLocal16 = (!pLocal2->n00 && pLocal2->n0C == 3) || (pLocal2->n00 == 1 && pLocal2->n0C == 15);
        pLocal1 = sub_0000000140601530(sub_00000001404B02C0((UNIT*)pLocal2, nLocal16), (UNIT*)pLocal2, 0, 0, 0);
    }
    return pLocal1;
}
