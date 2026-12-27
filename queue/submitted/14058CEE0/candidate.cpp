// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140383FB0;
struct Object_140391BE0;
struct UNIT;
struct Object_14058CEE0;
struct Object_14058CEE0_1;
struct D2SkillStrc;
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_14058CEE0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14058CEE0_1
{
    char _unk0x00[0x24];
    unsigned char a24[238];
    char n112;                          // 0x112
};
struct D2SkillStrc
{
    Object_14058CEE0_1* pSkillsTxt;     // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned char g_0000000149DCE8E8;   // 0x0000000149DCE8E8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void sub_0000000140756110(int, int, int);   // 0x0000000140756110
void sub_0000000140756490(int, int, int);   // 0x0000000140756490
int sub_00000001407566D0(int, int);   // 0x00000001407566D0
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D6050(UNIT*, void*);   // 0x00000001409D6050
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
extern "C" int rand();

// 0x000000014058CEE0
int sub_000000014058CEE0(int nArg1, void* pArg2)
{
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    D2SkillStrc* pLocal3 = (D2SkillStrc*)sub_00000001409D4A80(pLocal2, nArg1, 0);
    if (pLocal2 && !sub_0000000140391EC0((UNIT*)pLocal2) && !sub_00000001409F44C0((UNIT*)pLocal2))
    {
        Object_14058CEE0 tLocal4;
        sub_0000000140391BE0((UNIT*)pLocal2, (Object_140391BE0*)(&tLocal4));
        if (!sub_00000001407566D0(1, 5) && !sub_00000001407566D0(1, 271) && !sub_00000001407566D0(4, 39))
        {
            return 9;
        }
        else
        {
            if (pLocal3->pSkillsTxt->a24[3] & ((int*)gdwBitMasks)[0] && sub_00000001407566D0(1, 5))
            {
                sub_0000000140756110(1, 5, 1);
            }
            else
            {
                if ((pLocal3->pSkillsTxt->a24[3] & ((int*)gdwBitMasks)[2] || pLocal3->pSkillsTxt->a24[3] & ((int*)gdwBitMasks)[1]) && sub_00000001407566D0(1, 271))
                {
                    if (nArg1 == 381)
                    {
                        if (!g_0000000149DCE8E8)
                        {
                            sub_00000001407567D0(373, 0);
                            sub_0000000140756110(1, 271, 1);
                        }
                        else
                        {
                            sub_00000001407567D0(381, 0);
                            sub_0000000140756110(1, 742, 1);
                        }
                    }
                    else
                    {
                        sub_0000000140756110(1, 271, 1);
                    }
                }
                else
                {
                    if ((pLocal3->pSkillsTxt->a24[2] & ((int*)gdwBitMasks)[4] && sub_00000001407566D0(1, 5)) || nArg1 == 88)
                    {
                        if (pLocal3->pSkillsTxt->a24[0] & ((int*)gdwBitMasks)[2] || pLocal3->pSkillsTxt->a24[0] & ((int*)gdwBitMasks)[3])
                        {
                            int nLocal5 = sub_00000001409D6050((UNIT*)pLocal2, pLocal3);
                            if (nLocal5 > 0)
                            {
                                sub_0000000140756110(1, 5, 0);
                            }
                            else
                            {
                                sub_0000000140756110(1, 5, 1);
                            }
                        }
                        else
                        {
                            sub_0000000140756110(1, 5, 1);
                        }
                    }
                    else
                    {
                        if (pLocal3->pSkillsTxt->a24[3] & ((int*)gdwBitMasks)[3] && sub_00000001407566D0(4, 39))
                        {
                            sub_0000000140756110(4, 39, 1);
                        }
                        else
                        {
                            if (nArg1 == 62)
                            {
                                int nLocal6 = 10;
                                int nLocal7 = rand() % 20 - 10;
                                int nLocal8 = rand() % 20 - 10;
                                sub_0000000140756490(1, (int)tLocal4.f00 + nLocal7, (int)tLocal4.f04 + nLocal8);
                            }
                            else
                            {
                                sub_0000000140756490(1, (int)tLocal4.f00 + 1, (int)tLocal4.f04);
                            }
                        }
                    }
                }
            }
        }
        if (pLocal3->pSkillsTxt->n112 == 17 || nArg1 == 62 || nArg1 == 53)
        {
            unsigned char nLocal9;
            sub_000000014036A8A0(Object_140383FB0((void*)"monfreeze 0", Allocator_143E5C680(&nLocal9)));
            unsigned char nLocal10;
            sub_000000014036A8A0(Object_140383FB0((void*)"freeze 2", Allocator_143E5C680(&nLocal10)));
        }
        else
        {
            unsigned char nLocal11;
            sub_000000014036A8A0(Object_140383FB0((void*)"monfreeze 1", Allocator_143E5C680(&nLocal11)));
        }
        unsigned char nLocal12;
        sub_000000014036A8A0(Object_140383FB0((void*)"setmana 100", Allocator_143E5C680(&nLocal12)));
    }
    int nLocal1 = sub_000000014070C7A0((UNIT*)pLocal2, pLocal3);
    if (!nLocal1 && nArg1 == 381)
    {
        g_0000000149DCE8E8 = 1;
    }
    return nLocal1;
}
