// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EAE980;
struct Object_142EB6080;
struct Object_142EB6080_1;
struct Object_142EB6080_2;
struct Object_142EB6080
{
    void* _unk0x00[2];
};
struct Object_142EB6080_1
{
    char _unk0x00[0x13C];
    unsigned char n13C;                 // 0x13C
    char _unk0x13D[0x93];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_142EB6080_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Class_142EB81D0
{
    void* operator=(void*);   // 0x0000000142EB81D0
    void* _unk0x00[1];
};
float bcAbs(float);   // 0x000000014041B140
bool sub_00000001406E65F0(void*);   // 0x00000001406E65F0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_00000001406E66B0(void*);   // 0x00000001406E66B0
int sub_00000001406E85C0(void*);   // 0x00000001406E85C0
void* sub_00000001406EAD00(void*);   // 0x00000001406EAD00
void* sub_00000001406EBB00(void*);   // 0x00000001406EBB00
void* sub_00000001410629A0(void*, void*);   // 0x00000001410629A0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
float sub_00000001413AE410(void*);   // 0x00000001413AE410
void* sub_0000000142EAE980(Object_142EAE980*, void*);   // 0x0000000142EAE980
void* sub_0000000142EB3600(void*);   // 0x0000000142EB3600
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
void sub_0000000142EB7DF0(void*, void*);   // 0x0000000142EB7DF0

// 0x0000000142EB6080
void* sub_0000000142EB6080(Object_142EB6080_1* pArg1, void* pArg2, int nArg3)
{
    Object_142EB6080 tLocal1;
    sub_0000000142EB7DF0(&tLocal1, 0);
    if (sub_00000001406E65F0(&pArg1->n1D0))
    {
        void* pLocal2 = sub_00000001406E66B0(&pArg1->n1D0);
        void* pLocal3 = sub_0000000142EB3600(sub_0000000142EAE980((Object_142EAE980*)pLocal2, &pArg1->n13C));
        float fLocal4 = sub_0000000142EB5490(pArg1);
        float fLocal5 = 3.402823466e+38f;
        void* pLocal6 = pLocal3;
        Object_142EB6080_2* pLocal7 = (Object_142EB6080_2*)sub_00000001406EAD00(pLocal6);
        void* pLocal8 = sub_00000001406EBB00(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_142EB6080_2*)(&pLocal7->n10))
        {
            void* pLocal9 = pLocal7;
            if (sub_00000001406E85C0(sub_00000001406E6670(pLocal9)) == nArg3)
            {
                float fLocal10 = bcAbs(sub_00000001413AE410(sub_00000001406E6670(pLocal9)) - fLocal4);
                if (fLocal5 > fLocal10)
                {
                    ((Class_142EB81D0*)(&tLocal1))->operator=(pLocal9);
                    fLocal5 = fLocal10;
                }
            }
        }
    }
    sub_00000001410629A0(pArg2, &tLocal1);
    sub_0000000141066AE0(&tLocal1);
    return pArg2;
}
