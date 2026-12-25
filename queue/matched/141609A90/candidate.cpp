// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403B7FE0_1;
struct Object_1403C38B0_1;
struct Object_14069E520;
struct Object_141609A90;
struct Object_141609A90_1;
struct Object_14160A060;
struct Object_1416108D0_1;
struct Object_1416D2380;
struct Object_141609A90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3FF];
};
struct Object_141609A90
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1403C38B0_1
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14160A060
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
};

void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_0000000141609E00(void*, void*, int, int, int);   // 0x0000000141609E00
int sub_000000014160A060(Object_14160A060*, Object_1403B7FE0_1*, Object_1416D2380*);   // 0x000000014160A060
void* sub_000000014160FF30(void*);   // 0x000000014160FF30
void* sub_00000001416107F0(void*);   // 0x00000001416107F0
void* sub_00000001416108D0(Object_1416108D0_1*);   // 0x00000001416108D0
void* sub_0000000141610BC0(void*);   // 0x0000000141610BC0
bool sub_000000014371ACC0(int, void*, void*, void*, void*, void*);   // 0x000000014371ACC0
bool sub_000000014371B060();   // 0x000000014371B060
void sub_000000014371B110(int*);   // 0x000000014371B110

// 0x0000000141609A90
void sub_0000000141609A90(Object_14160A060* pArg1, Object_141609A90* pArg2)
{
    if (sub_000000014371B060())
    {
        int nLocal1 = 0;
        if (pArg2)
            nLocal1 = pArg2->n20;
        int nLocal2 = 0;
        int nLocal3 = 0;
        int nLocal4 = 0;
        int nLocal5 = 0;
        if (sub_000000014371ACC0(nLocal1, &nLocal2, &nLocal3, &nLocal4, &nLocal5, &pArg1->n178) && sub_0000000141610BC0(&pArg1->n178) > nullptr)
        {
            Object_1403C38B0_1 tLocal6;
            Array_14107D940(&tLocal6);
            int nLocal7 = 1;
            sub_000000014371B110(&nLocal7);
            Object_1416108D0_1* pLocal8 = (Object_1416108D0_1*)(&pArg1->n178);
            Object_141609A90_1* pLocal9 = (Object_141609A90_1*)sub_00000001416107F0(pLocal8);
            for (Object_141609A90_1* pLocal10 = (Object_141609A90_1*)sub_00000001416108D0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
            {
                Object_141609A90_1* pLocal11 = pLocal9;
                Buffer tLocal12;
                InlineString16(&tLocal12);
                int nLocal13 = nLocal7;
                ++nLocal7;
                sub_00000001404109E0(&tLocal12, (void*)"%d  %s", nLocal13, &pLocal11->n00);
                sub_00000001403C38B0(&tLocal6, &tLocal12);
                FreeBuffer(tLocal12);
            }
            void* pLocal14 = sub_000000014160FF30(pArg1->p170);
            if (pLocal14)
            {
                Object_14069E520* pLocal15 = (Object_14069E520*)sub_00000001406994F0(pLocal14, (void*)"TextBox");
                if (pLocal15)
                {
                    int nLocal16 = sub_000000014160A060(pArg1, (Object_1403B7FE0_1*)(&tLocal6), (Object_1416D2380*)sub_000000014069E520(pLocal15));
                    int nLocal17 = nLocal3;
                    int nLocal18 = nLocal5;
                    sub_0000000141609E00(pArg1, &tLocal6, nLocal18, nLocal17, nLocal16);
                }
            }
            sub_0000000140335530(&tLocal6);
        }
    }
}
