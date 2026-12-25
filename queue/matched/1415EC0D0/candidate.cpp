// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1408C2D20;
struct Object_1415B6E30;
struct Object_1415B6E90;
struct Object_1415D84B0_1;
struct Object_1415EC940;
struct Object_1415EC0D0;
struct Object_1415EC0D0_1;
struct Object_1415EC0D0_2;
struct Object_1415EC0D0_3;
struct Object_1415EC0D0_4;
struct Object_1415EC0D0_5;
struct Object_1415EC0D0_3
{
    long long _unk0x00[5];
};
struct Object_1415EC0D0
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x4];
    Object_1415EC0D0_3 a560[4];
    int n600;                           // 0x600
    char _unk0x604[0x514];
    unsigned char nB18;                 // 0xB18
    char _unk0xB19[0x7];
    int nB20;                           // 0xB20
    char _unk0xB24[0xB74];
    unsigned char n1698;                // 0x1698
    char _unk0x1699[0x3];
    int n169C;                          // 0x169C
    char _unk0x16A0[0x28];
    long long a16C8[8];
    long long a1708[16];
    unsigned char a1788[1];
};
struct Object_1415EC0D0_2
{
    long long _unk0x00[2];
};
struct Object_1415EC0D0_1
{
    Object_1415EC0D0_2 a00[4];
};
struct Object_1415EC0D0_4
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1415EC0D0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Interface_1415EC0D0
{
    virtual void vf0();
    virtual void vf1();
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140367480(void*);   // 0x0000000140367480
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_00000001404AA320(int*);   // 0x00000001404AA320
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B4760(void*, void*);   // 0x00000001415B4760
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void* sub_00000001415D84B0(Object_1415D84B0_1*, void*);   // 0x00000001415D84B0
int sub_00000001415EC940(Object_1415EC940*);   // 0x00000001415EC940

// 0x00000001415EC0D0
void sub_00000001415EC0D0(Object_1415EC0D0* pArg1)
{
    int nLocal1 = sub_00000001415EC940((Object_1415EC940*)pArg1);
    if (pArg1->n169C == 2 && pArg1->n600 > 1)
    {
        Object_1415EC0D0_1 tLocal2;
        VectorConstructorIterator((long long)(&tLocal2), 16, 4, (void(*)(void*))sub_000000014041C410);
        int nLocal3 = 0x7FFFFFFF;
        int nLocal4 = -1;
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->n600; ++nLocal5)
        {
            void* pLocal6 = &tLocal2.a00[nLocal5];
            sub_00000001415B6E90((Object_1415B6E90*)pLocal6, (char*)c_str(&pArg1->a560[nLocal5]), 0);
            if (sub_00000001415B6E30((Object_1415B6E30*)(&tLocal2.a00[nLocal5])))
            {
                void* pLocal7 = &tLocal2.a00[nLocal5];
                int nLocal8 = nLocal1 * sub_000000014087AF20(pLocal7, 0);
                int nLocal9 = sub_0000000140847840(pArg1);
                int nLocal10 = nLocal9 - nLocal8;
                int nLocal11 = sub_00000001404AA320(&nLocal10);
                if (nLocal11 < nLocal3)
                {
                    nLocal3 = nLocal11;
                    nLocal4 = nLocal5;
                }
            }
        }
        if (nLocal4 != -1)
        {
            int nLocal12 = 0;
            for (; nLocal12 < pArg1->n558; ++nLocal12)
            {
                void* pLocal13 = (void*)pArg1->a16C8[nLocal12];
                sub_00000001408C2D20((Object_1408C2D20*)pLocal13, &pArg1->a560[nLocal4]);
                ((Interface_1415EC0D0*)pArg1->a16C8[nLocal12])->vf1();
            }
        }
        VectorDestructorIterator((long long)(&tLocal2), 16, 4, (void(*)(void*))sub_00000001415B67F0);
    }
    int nLocal14 = 0;
    for (; nLocal14 < pArg1->n558; ++nLocal14)
    {
        if (pArg1->a1788[nLocal14] || pArg1->n1698)
        {
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
            D2_ASSERT_TEXT(nLocal1 > 0, "visibleTabCount > 0");
            void* pLocal15 = (void*)pArg1->a1708[nLocal14];
            void* pLocal16 = (void*)pArg1->a16C8[nLocal14];
            switch (pArg1->n169C)
            {
            case 0:
            case 1:
                sub_00000001415B0B50(pLocal15, &pArg1->nB18);
                break;
            case 2:
            {
                    void* pLocal17;
                if (sub_00000001415B6E30((Object_1415B6E30*)sub_0000000140367480(pLocal16)))
                {
                        void* pLocal18;
                    pLocal17 = sub_000000014069E460(pLocal16, &pLocal18);
                }
                else
                {
                        Object_1415EC0D0_4 tLocal20;
                    void* pLocal19 = sub_00000001415D84B0((Object_1415D84B0_1*)pLocal15, &tLocal20);
                        void* pLocal21;
                    pLocal17 = sub_000000014041E630((Object_14041E630_1*)pLocal19, (Object_14041E630*)(&pLocal21));
                }
                void* pLocal22 = pLocal17;
                sub_00000001415B4760(pLocal15, pLocal22);
                break;
            }
            case 3:
                Object_1415EC0D0_5 tLocal23;
                tLocal23.n00 = (sub_0000000140847840(pArg1) - pArg1->nB20 * (nLocal1 - 1)) / nLocal1;
                tLocal23.n04 = sub_00000001408DC000(pArg1);
                sub_00000001415B0B50(pLocal15, &tLocal23);
            }
        }
    }
}
