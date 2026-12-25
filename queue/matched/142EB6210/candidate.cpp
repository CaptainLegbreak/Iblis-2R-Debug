// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EB6210;
struct Object_142EB6210_1;
struct Object_142EB6210
{
    char _unk0x00[0x13C];
    unsigned char n13C;                 // 0x13C
    char _unk0x13D[0x93];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_142EB6210_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

float bcAbs(float);   // 0x000000014041B140
bool sub_00000001406E65F0(void*);   // 0x00000001406E65F0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_00000001406E66B0(void*);   // 0x00000001406E66B0
int sub_00000001406E85C0(void*);   // 0x00000001406E85C0
void* sub_00000001406EAD00(void*);   // 0x00000001406EAD00
void* sub_00000001406EBB00(void*);   // 0x00000001406EBB00
float sub_00000001413AE410(void*);   // 0x00000001413AE410
void* sub_0000000142EAE980(void*, void*);   // 0x0000000142EAE980
void* sub_0000000142EB3600(void*);   // 0x0000000142EB3600
void sub_0000000142EB4250(void*);   // 0x0000000142EB4250
float sub_0000000142EB5490(void*);   // 0x0000000142EB5490
void sub_0000000142EB9400(void*, void*);   // 0x0000000142EB9400

// 0x0000000142EB6210
void sub_0000000142EB6210(Object_142EB6210* pArg1, int nArg2, void* pArg3)
{
    sub_0000000142EB4250(pArg3);
    if (sub_00000001406E65F0(&pArg1->n1D0))
    {
        void* pLocal1 = sub_00000001406E66B0(&pArg1->n1D0);
        void* pLocal2 = sub_0000000142EB3600(sub_0000000142EAE980(pLocal1, &pArg1->n13C));
        float fLocal3 = sub_0000000142EB5490(pArg1);
        float fLocal4 = 3.402823466e+38f;
        void* pLocal5 = pLocal2;
        Object_142EB6210_1* pLocal6 = (Object_142EB6210_1*)sub_00000001406EAD00(pLocal5);
        void* pLocal7 = sub_00000001406EBB00(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_142EB6210_1*)(&pLocal6->n10))
        {
            void* pLocal8 = pLocal6;
            if (sub_00000001406E85C0(sub_00000001406E6670(pLocal8)) == nArg2)
            {
                float fLocal9 = bcAbs(sub_00000001413AE410(sub_00000001406E6670(pLocal8)) - fLocal3);
                if (fLocal4 > fLocal9)
                {
                    sub_0000000142EB4250(pArg3);
                    sub_0000000142EB9400(pArg3, pLocal8);
                    fLocal4 = fLocal9;
                }
                else
                {
                    if (0.00100000005f >= bcAbs(fLocal9 - fLocal4))
                    {
                        sub_0000000142EB9400(pArg3, pLocal8);
                    }
                }
            }
        }
    }
}
