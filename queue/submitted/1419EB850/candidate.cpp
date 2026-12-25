// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419EB0D0;
struct Object_1419EB0F0;
struct Object_1419EB130;
struct Object_1419EB160;
struct Object_1419EB850;
struct Object_1419EB850_1;
struct Object_1419EB850_2;
struct Object_1419EB850_3;
struct Object_1419EB850_4;
struct Object_1419EB850
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    char _unk0x22[0x2000];
    unsigned char n2022;                // 0x2022
    char _unk0x2023[0x2001];
    unsigned char n4024;                // 0x4024
    char _unk0x4025[0x33];
    void* p4058;                        // 0x4058
};
struct Object_1419EB850_1
{
    void* p00;                          // 0x00
};
struct Object_1419EB850_2
{
    void* _unk0x00[2];
};
struct Object_1419EB850_3
{
    long long _unk0x00[1];
};
struct Object_1419EB850_4
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
int sub_00000001419EAD30(void*, void*, int);   // 0x00000001419EAD30
int sub_00000001419EB0D0(Object_1419EB0D0*);   // 0x00000001419EB0D0
int sub_00000001419EB0F0(Object_1419EB0F0*);   // 0x00000001419EB0F0
int sub_00000001419EB110(void*);   // 0x00000001419EB110
void sub_00000001419EB130(Object_1419EB130*, int);   // 0x00000001419EB130
void sub_00000001419EB160(Object_1419EB160*, int);   // 0x00000001419EB160
void sub_00000001419EB190(void*, int);   // 0x00000001419EB190
void sub_00000001419EC4A0(void*, int, void*, int);   // 0x00000001419EC4A0
void* sub_0000000143795150(void*, void*);   // 0x0000000143795150
void sub_0000000143795180(void*);   // 0x0000000143795180
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001419EB850
void sub_00000001419EB850(Object_1419EB850* pArg1)
{
    void* pLocal1 = &pArg1->n4024;
    int nLocal2 = sub_00000001419EAD30(pLocal1, &pArg1->n2022, 0x2000);
    if (nLocal2 > 0)
    {
        Object_1419EB850_2 tLocal3;
        *(Object_1419EB850_3*)&pArg1->p4058 = *(Object_1419EB850_3*)&((Object_1419EB850_1*)sub_00000001403981F0(&tLocal3))->p00;
        int nLocal4 = 0;
        if (pArg1->n20)
        {
            int nLocal5 = sub_00000001419EB110(&pArg1->p08);
            int nLocal6 = 8 - nLocal5;
            if (nLocal2 < nLocal5)
            {
                memcpy(&((Object_1419EB850_4*)((char*)pArg1 + nLocal6 + 16))->n00, &pArg1->n2022, (long long)nLocal2);
                void* pLocal7 = &pArg1->p08;
                sub_00000001419EB190(pLocal7, nLocal5 - nLocal2);
                return;
            }
            memcpy(&((Object_1419EB850_4*)((char*)pArg1 + nLocal6 + 16))->n00, &pArg1->n2022, (long long)nLocal5);
            pArg1->n20 = 0;
            nLocal4 += nLocal5;
            int nLocal8 = sub_00000001419EB0F0((Object_1419EB0F0*)(&pArg1->p08));
            void* pLocal9 = &pArg1->p08;
            sub_00000001419EB190(pLocal9, nLocal8);
            pArg1->n21 = 1;
            if (nLocal8 > 0)
            {
                pArg1->p08 = sub_0000000143795150(pArg1->p08, (void*)(long long)nLocal8);
            }
        }
        if (pArg1->n21)
        {
            int nLocal10 = sub_00000001419EB110(&pArg1->p08);
            int nLocal11 = sub_00000001419EB0F0((Object_1419EB0F0*)(&pArg1->p08)) - nLocal10;
            if (nLocal2 - nLocal4 >= nLocal10)
            {
                if (nLocal10 > 0)
                {
                    memcpy((char*)pArg1->p08 + nLocal11, (char*)pArg1 + nLocal4 + 8226, (long long)nLocal10);
                    nLocal4 += nLocal10;
                }
                int nLocal12 = sub_00000001419EB0F0((Object_1419EB0F0*)(&pArg1->p08));
                void* pLocal13 = pArg1->p08;
                int nLocal14 = sub_00000001419EB0D0((Object_1419EB0D0*)(&pArg1->p08));
                sub_00000001419EC4A0(pArg1, nLocal14, pLocal13, nLocal12);
                pArg1->n21 = 0;
                sub_0000000143795180(pArg1->p08);
                pArg1->p08 = 0;
            }
            else
            {
                memcpy((char*)pArg1->p08 + nLocal11, (char*)pArg1 + nLocal4 + 8226, (long long)(nLocal2 - nLocal4));
                void* pLocal15 = &pArg1->p08;
                sub_00000001419EB190(pLocal15, nLocal10 - (nLocal2 - nLocal4));
                return;
            }
        }
        while (nLocal2 - nLocal4 > 0)
        {
            if (nLocal2 - nLocal4 < 8)
            {
                pArg1->n20 = 1;
                void* pLocal16 = &pArg1->p08;
                sub_00000001419EB190(pLocal16, 8 - (nLocal2 - nLocal4));
                memcpy(&pArg1->n10, (char*)pArg1 + nLocal4 + 8226, (long long)(nLocal2 - nLocal4));
                return;
            }
            int nLocal17;
            memcpy(&nLocal17, (char*)pArg1 + nLocal4 + 8226, 4);
            int nLocal18;
            memcpy(&nLocal18, (char*)pArg1 + nLocal4 + 8230, 4);
            nLocal4 += 8;
            int nLocal19;
            if (nLocal18 <= (nLocal19 = nLocal2 - nLocal4))
            {
                sub_00000001419EC4A0(pArg1, nLocal17, (char*)pArg1 + nLocal4 + 8226, nLocal18);
                nLocal4 += nLocal18;
            }
            else
            {
                pArg1->p08 = sub_0000000143795150(pArg1->p08, (void*)(long long)nLocal18);
                memcpy(pArg1->p08, (char*)pArg1 + nLocal4 + 8226, (long long)nLocal19);
                void* pLocal20 = &pArg1->p08;
                sub_00000001419EB130((Object_1419EB130*)pLocal20, nLocal17);
                void* pLocal21 = &pArg1->p08;
                sub_00000001419EB160((Object_1419EB160*)pLocal21, nLocal18);
                void* pLocal22 = &pArg1->p08;
                sub_00000001419EB190(pLocal22, nLocal18 - nLocal19);
                pArg1->n21 = 1;
                nLocal4 += nLocal19;
            }
        }
    }
}
