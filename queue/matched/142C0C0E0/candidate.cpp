// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C05440_2;
struct Object_142C09050_2;
struct Object_142C0C0E0;
struct Object_142C0C0E0_1;
struct Object_142C0C0E0_2;
struct Object_142C0C0E0_3;
struct Object_142C0C0E0_2;
struct Object_142C0C0E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142C0C0E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142C0C0E0_2
{
    void* _unk0x00[3];
};
struct Object_142C0C0E0_3
{
    void* _unk0x00[3];
};

void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001410FED10(void*);   // 0x00000001410FED10
void* sub_0000000141118EA0(void*, int);   // 0x0000000141118EA0
void* sub_0000000142C05440(int, Object_142C05440_2*, void*);   // 0x0000000142C05440
void* sub_0000000142C09050(int, Object_142C09050_2*, void*);   // 0x0000000142C09050
bool sub_0000000142C0F930(void*, void*);   // 0x0000000142C0F930
void* sub_0000000142C96220(void*, void*);   // 0x0000000142C96220
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C0C0E0
void* sub_0000000142C0C0E0(int nArg1, Object_142C0C0E0* pArg2, void* pArg3)
{
    switch (nArg1)
    {
    case 0:
    {
        void* pLocal1 = operator new(48);
        ((Object_142C0C0E0_1*)sub_0000000140689410(pArg3))->p08 = pLocal1 ? sub_0000000142C96220(pLocal1, pArg2->p08) : 0;
        break;
    }
    case 6:
    case 7:
        ((Object_142C0C0E0_1*)sub_0000000140689410(pArg3))->p00 = nArg1 == 6 ? (void*)sub_0000000142C05440 : (void*)sub_0000000142C09050;
    case 1:
    {
        void* pLocal2 = pArg2->p08;
        ((Object_142C0C0E0_1*)sub_0000000140689410(pArg3))->p08 = pLocal2;
        break;
    }
    case 2:
    {
        void* pLocal3 = pArg2->p08;
            void* pLocal4;
        if (pLocal3)
        {
            pLocal4 = sub_0000000141118EA0(pLocal3, 1);
        }
        else
        {
            pLocal4 = 0;
        }
        break;
    }
    case 3:
        return sub_0000000142C0F930(pArg2->p08, pArg3) ? pArg3 : 0;
    case 4:
    case 5:
        return pArg2->p08;
    case 8:
        Object_142C0C0E0_3 tLocal5;
        Object_142C0C0E0_2 tLocal6;
        tLocal6 = *(Object_142C0C0E0_2*)sub_00000001410FED10(&tLocal5);
        *(Object_142C0C0E0_2*)sub_0000000140689420(pArg3) = tLocal6;
    }
    return 0;
}
