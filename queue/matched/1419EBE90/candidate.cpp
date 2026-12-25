// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419EB0D0;
struct Object_1419EB0F0;
struct Object_1419EBE90;
struct Object_1419EBE90_1;
struct Object_1419EBE90_2;
struct Object_1419EBE90_3;
struct Object_1419EBE90_4;
struct Object_1419EBE90_5;
struct Object_1419EBE90_6;
struct Object_1419EBE90_7;
struct Object_1419EBE90_8;
struct Object_1419EBE90
{
    Object_1419EBE90_1* p00;            // 0x00
    char _unk0x08[0x1A];
    unsigned char n22;                  // 0x22
    char _unk0x23[0x4001];
    unsigned char n4024;                // 0x4024
    char _unk0x4025[0xB];
    int n4030;                          // 0x4030
    char _unk0x4034[0x4];
    unsigned char n4038;                // 0x4038
    char _unk0x4039[0x1F];
    void* p4058;                        // 0x4058
};
struct Object_1419EBE90_1
{
    void* p00;                          // 0x00
};
struct Object_1419EBE90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1419EBE90_3
{
    void* p00;                          // 0x00
};
struct Object_1419EBE90_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1419EBE90_5
{
    void* p00;                          // 0x00
};
struct Object_1419EBE90_6
{
    void* _unk0x00[2];
};
struct Object_1419EBE90_7
{
    long long _unk0x00[1];
};
struct Object_1419EBE90_8
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
int sub_00000001419EACA0(void*, void*, int);   // 0x00000001419EACA0
int sub_00000001419EB0D0(Object_1419EB0D0*);   // 0x00000001419EB0D0
int sub_00000001419EB0F0(Object_1419EB0F0*);   // 0x00000001419EB0F0
int sub_00000001419EB110(void*);   // 0x00000001419EB110
void sub_00000001419EB190(void*, int);   // 0x00000001419EB190
void* sub_00000001419F2F10(void*);   // 0x00000001419F2F10
void sub_00000001419F2FE0(void*);   // 0x00000001419F2FE0
void* sub_00000001419F3470(void*);   // 0x00000001419F3470
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001419EBE90
void* sub_00000001419EBE90(Object_1419EBE90* pArg1)
{
    if (pArg1->p00)
    {
        int nLocal1 = sub_00000001419EB110(pArg1->p00);
        int nLocal2 = sub_00000001419EB0F0((Object_1419EB0F0*)pArg1->p00) - nLocal1;
        int nLocal3;
        if (nLocal1 <= (nLocal3 = 0x2000 - pArg1->n4030))
        {
            memcpy(&((Object_1419EBE90_2*)((char*)pArg1 + pArg1->n4030 + 34))->n00, (char*)pArg1->p00->p00 + nLocal2, (long long)nLocal1);
            pArg1->n4030 += nLocal1;
            void* pLocal4 = pArg1->p00;
            operator delete(pLocal4, 24);
            pArg1->p00 = 0;
        }
        else
        {
            memcpy(&((Object_1419EBE90_2*)((char*)pArg1 + pArg1->n4030 + 34))->n00, (char*)pArg1->p00->p00 + nLocal2, (long long)nLocal3);
            pArg1->n4030 += nLocal3;
            void* pLocal5 = pArg1->p00;
            sub_00000001419EB190(pLocal5, nLocal1 - nLocal3);
        }
    }
    while (sub_00000001419F3470(&pArg1->n4038) > (void*)0 && 0x2000 - pArg1->n4030 >= 8 && !pArg1->p00)
    {
        Object_1419EBE90_4* pLocal6 = (Object_1419EBE90_4*)((Object_1419EBE90_3*)sub_00000001419F2F10(&pArg1->n4038))->p00;
        sub_00000001419F2FE0(&pArg1->n4038);
        int nLocal7 = sub_00000001419EB0F0((Object_1419EB0F0*)pLocal6) + 8;
        int nLocal8;
        if (nLocal7 <= (nLocal8 = 0x2000 - pArg1->n4030))
        {
            int nLocal9 = sub_00000001419EB0D0((Object_1419EB0D0*)pLocal6);
            int nLocal10 = sub_00000001419EB0F0((Object_1419EB0F0*)pLocal6);
            memcpy((char*)pArg1 + pArg1->n4030 + 34, &nLocal9, 4);
            memcpy((char*)pArg1 + (pArg1->n4030 + 4) + 34, &nLocal10, 4);
            if (nLocal10 > 0)
            {
                memcpy((char*)pArg1 + (pArg1->n4030 + 8) + 34, pLocal6->p00, (long long)nLocal10);
            }
            pArg1->n4030 += nLocal7;
            void* pLocal11 = pLocal6;
            operator delete(pLocal11, 24);
        }
        else
        {
            memcpy((char*)pArg1 + pArg1->n4030 + 34, &pLocal6->n08, 8);
            pArg1->n4030 += 8;
            nLocal8 -= 8;
            if (nLocal8 > 0)
            {
                memcpy((char*)pArg1 + pArg1->n4030 + 34, pLocal6->p00, (long long)nLocal8);
                pArg1->n4030 += nLocal8;
            }
            sub_00000001419EB190(pLocal6, sub_00000001419EB0F0((Object_1419EB0F0*)pLocal6) - nLocal8);
            pArg1->p00 = (Object_1419EBE90_1*)pLocal6;
        }
    }
    if (pArg1->n4030 > 0)
    {
        Object_1419EBE90_6 tLocal12;
        *(Object_1419EBE90_7*)&pArg1->p4058 = *(Object_1419EBE90_7*)&((Object_1419EBE90_5*)sub_00000001403981F0(&tLocal12))->p00;
        void* pLocal13 = &pArg1->n4024;
        int nLocal14 = sub_00000001419EACA0(pLocal13, &pArg1->n22, pArg1->n4030);
        if (nLocal14 > 0)
        {
            pArg1->n4030 -= nLocal14;
            if (pArg1->n4030 > 0)
            {
                return memcpy(&((Object_1419EBE90_8*)(&pArg1->n22))->n00, (char*)pArg1 + nLocal14 + 34, (long long)pArg1->n4030);
            }
        }
    }
}
