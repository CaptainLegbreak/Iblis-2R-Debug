// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143633D50;
struct Object_143653950;
struct Object_14362AB80;
struct Object_14362AB80_1;
struct Object_14362AB80_2;
struct Object_14362AB80_3;
struct Object_14362AB80_4;
struct Object_14362AB80_5;
struct Object_14362AB80_6;
struct Object_14362AB80
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xCF];
    unsigned char n138;                 // 0x138
};
struct Object_14362AB80_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14362AB80_2
{
    char _unk0x00[0x28];
    Object_14362AB80_3* p28;            // 0x28
    unsigned int n30;                   // 0x30
    unsigned int n34;                   // 0x34
};
struct Object_14362AB80_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_14362AB80_4
{
    void* _unk0x00[2];
};
struct Object_14362AB80_5
{
    void* _unk0x00[2];
};
struct Object_14362AB80_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_00000001410E12C0(void**, int);   // 0x00000001410E12C0
void* sub_0000000143633D50(Object_143633D50*, void*);   // 0x0000000143633D50
int sub_00000001436359F0(void*);   // 0x00000001436359F0
int sub_0000000143635A80(void*);   // 0x0000000143635A80
void* sub_0000000143636D50(void*);   // 0x0000000143636D50
void* sub_0000000143636E50(void*);   // 0x0000000143636E50
void* sub_0000000143636EE0(void*);   // 0x0000000143636EE0
int sub_0000000143653950(Object_143653950*);   // 0x0000000143653950
void* sub_0000000143654BD0(void*, void*, unsigned int);   // 0x0000000143654BD0

// 0x000000014362AB80
void* sub_000000014362AB80(Object_14362AB80* pArg1)
{
    void* pLocal1 = sub_00000001410E12C0((void**)(&pArg1->n138), 5);
    void* pLocal2 = &pArg1->n68;
    Object_14362AB80_1* pLocal3 = (Object_14362AB80_1*)sub_0000000143636D50(pLocal2);
    void* pLocal4 = sub_0000000143636E50(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14362AB80_1*)(&pLocal3->n48))
    {
        Object_14362AB80_2* pLocal5 = (Object_14362AB80_2*)pLocal3;
        if (pLocal5->n30 == sub_0000000143635A80(&pLocal5->p28->n08))
        {
            continue;
        }
        Object_14362AB80_6* pLocal6 = (Object_14362AB80_6*)sub_0000000143636EE0(&pLocal5->p28->n20);
        void* pLocal7 = pLocal5->p28;
        Object_14362AB80_4 tLocal8;
        sub_0000000143654BD0(pLocal7, &tLocal8, pLocal5->n30);
        if (pLocal5->n34 < (unsigned int)sub_00000001436359F0(&tLocal8))
        {
            pLocal6 = (Object_14362AB80_6*)sub_0000000143633D50((Object_143633D50*)(&tLocal8), (void*)(unsigned long long)pLocal5->n34);
        }
        else
        {
            if (pLocal5->n30 + 1 < (unsigned int)sub_0000000143635A80(&pLocal5->p28->n08))
            {
                void* pLocal9 = pLocal5->p28;
                Object_14362AB80_5 tLocal11;
                void* pLocal10 = sub_0000000143654BD0(pLocal9, &tLocal11, pLocal5->n30 + 1);
                pLocal6 = (Object_14362AB80_6*)sub_0000000143633D50((Object_143633D50*)pLocal10, 0);
            }
        }
        for (; pLocal6 != sub_0000000143636EE0(&pLocal5->p28->n20); pLocal6 = (Object_14362AB80_6*)(&pLocal6->n20))
        {
            pLocal1 = &((char*)pLocal1)[(unsigned int)sub_0000000143653950((Object_143653950*)pLocal6)];
        }
    }
    return pLocal1;
}
