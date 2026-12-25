// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14056A5C0;
struct Object_140569220;
struct Object_140569220_1;
struct Object_140569220_2;
struct Object_140569220
{
    long long _unk0x00[5];
};
struct Object_140569220_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_140569220_2
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void sub_0000000140569490(void*, void*, void*);   // 0x0000000140569490
void sub_0000000140569870(void*, void*, void*);   // 0x0000000140569870
void sub_000000014056A5C0(Object_14056A5C0*, void*, unsigned char);   // 0x000000014056A5C0
void sub_00000001405718B0(void*);   // 0x00000001405718B0
void sub_0000000140572210(void*);   // 0x0000000140572210
void* sub_00000001405729C0(void*, void*);   // 0x00000001405729C0
int sub_00000001409154F0(void*, void*, int);   // 0x00000001409154F0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
unsigned short sub_0000000140B15DB0(void*, void*, int);   // 0x0000000140B15DB0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x0000000140569220
void sub_0000000140569220(Object_140569220_2* pArg1, void* pArg2, void* pArg3)
{
    Object_140569220 tLocal1;
    sub_00000001405718B0(&tLocal1);
    if (pArg3)
    {
        short nLocal2 = (short)sub_0000000140B15DB0(pArg3, (void*)"Stats#Count", -1);
        short nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            int nLocal4 = sub_0000000140B15E90(pArg3, (void*)"Stat#StatParam", nLocal3);
            int nLocal5 = sub_0000000140B15E90(pArg3, (void*)"Stat#Value", nLocal3);
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal4))->n00 = 1;
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal4))->n04 = nLocal5;
        }
    }
    unsigned char nLocal6 = 0;
    if (pArg2)
    {
        nLocal6 = sub_00000001409F4340(pArg2) ? true : false;
        unsigned short nLocal7 = 1022;
        long long aLocal9[1022];
        int nLocal8 = sub_00000001409154F0(pArg2, aLocal9, 1022);
        int nLocal10 = 0;
        for (; nLocal10 < nLocal8 && nLocal10 < 0xFFFF; ++nLocal10)
        {
            void* pLocal11 = (void*)aLocal9[nLocal10];
            int nLocal12 = *(int*)((char*)&pLocal11 + 0);
            int nLocal13 = *(int*)((char*)&pLocal11 + 4);
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal12))->n08 = 1;
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal12))->n0C = nLocal13;
        }
    }
    void* pLocal14 = &pArg1->n98;
    sub_00000001439BA440(pLocal14, 1);
    sub_000000014056A5C0((Object_14056A5C0*)pArg1, &tLocal1, nLocal6);
    sub_0000000140569490(pArg1, pArg2, pArg3);
    sub_0000000140569870(pArg1, pArg2, pArg3);
    sub_0000000140572210(&tLocal1);
}
