// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1413AE320;
struct Object_142B452F0;
struct Object_142CC2F80;
struct Object_142CC3650;
struct Object_14376F3C0;
struct Object_142B997D0;
struct Object_142B997D0_1;
struct Object_142B997D0_2;
struct Object_142B997D0_3;
struct Object_142B997D0_4;
struct Object_142B997D0_5;
struct Object_142B997D0_6;
struct Object_142B997D0_7;
struct Object_142B997D0_8;
struct Object_142B997D0
{
    char _unk0x00[0x28];
};
struct Object_142B997D0_1
{
    long long _unk0x00[5];
};
struct Object_142B997D0_2
{
    void* _unk0x00[6];
    int _unk0x30;
};
struct Object_142B997D0_3
{
    Object_142B997D0_4* p00;            // 0x00
};
struct Object_142B997D0_4
{
    char _unk0x00[0x9D0];
    unsigned char n9D0;                 // 0x9D0
    char _unk0x9D1[0x27];
    unsigned char n9F8;                 // 0x9F8
};
struct Object_142B997D0_5
{
    long long _unk0x00[12];
};
struct Object_142B997D0_6
{
    long long _unk0x00[12];
};
struct Object_142B997D0_8
{
    long long _unk0x00[36];
};
struct Object_142B997D0_7
{
    char _unk0x00[0xD0];
    Object_142B997D0_8 aD0[8];
    unsigned char n9D0;                 // 0x9D0
};

extern char g_0000000147978D1B[];   // 0x0000000147978D1B
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void sub_00000001412C7740(void*);   // 0x00000001412C7740
bool sub_00000001412D4630(void*, void*);   // 0x00000001412D4630
void* sub_0000000141384730(void*);   // 0x0000000141384730
void* sub_00000001413AE320(Object_1413AE320*, int);   // 0x00000001413AE320
void* sub_00000001413E3D50(void*, void*);   // 0x00000001413E3D50
void* sub_00000001413E8D40(void*, void*, void*);   // 0x00000001413E8D40
bool sub_0000000142B249F0(void*, void*);   // 0x0000000142B249F0
void* sub_0000000142B2BC50(void*, void*, void*, int);   // 0x0000000142B2BC50
void sub_0000000142B3EA50(void*);   // 0x0000000142B3EA50
bool sub_0000000142B3FFA0(void*, void*);   // 0x0000000142B3FFA0
void* sub_0000000142B40E10(void*);   // 0x0000000142B40E10
void sub_0000000142B41BD0(void*);   // 0x0000000142B41BD0
void* sub_0000000142B452F0(Object_142B452F0*);   // 0x0000000142B452F0
void sub_0000000142B455A0(void*, void*);   // 0x0000000142B455A0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142BAEBD0(void*);   // 0x0000000142BAEBD0
void sub_0000000142BDAB10(void*, void*, void*, void*);   // 0x0000000142BDAB10
void* sub_0000000142C3EAB0(void*);   // 0x0000000142C3EAB0
void* sub_0000000142C3EAD0(void*);   // 0x0000000142C3EAD0
void* sub_0000000142C3EFC0(void*);   // 0x0000000142C3EFC0
void* sub_0000000142C3F720(void*);   // 0x0000000142C3F720
void* sub_0000000142C3F740(void*);   // 0x0000000142C3F740
void* sub_0000000142C3FD90(void*);   // 0x0000000142C3FD90
bool sub_0000000142CA2EA0(void*, void*);   // 0x0000000142CA2EA0
void* sub_0000000142CA5C90(void*, void*);   // 0x0000000142CA5C90
void* sub_0000000142CA97B0(void*);   // 0x0000000142CA97B0
void sub_0000000142CAA110(void*);   // 0x0000000142CAA110
void* sub_0000000142CC2F80(Object_142CC2F80*, int);   // 0x0000000142CC2F80
void* sub_0000000142CC3650(Object_142CC3650*, int, int);   // 0x0000000142CC3650
void sub_0000000142CE43B0(void*, void*);   // 0x0000000142CE43B0
void sub_0000000142CE43F0(void*, void*);   // 0x0000000142CE43F0
void sub_0000000142CEF310(void*, void*);   // 0x0000000142CEF310
void sub_0000000142CEF350(void*, void*);   // 0x0000000142CEF350
void* sub_0000000142CFDCE0(void*);   // 0x0000000142CFDCE0
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0
void* sub_00000001437768B0(void*, void*);   // 0x00000001437768B0
extern "C" unsigned long long strlen(const char*);

// 0x0000000142B997D0
void sub_0000000142B997D0(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)((long long*)pArg1)[0];
    unsigned char nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    void* pLocal4 = (void*)((long long*)pArg1)[1];
    Object_142B997D0 tLocal5;
    String_143E5C680(&tLocal5, pLocal4, (unsigned long long)pLocal2);
    int nLocal6 = sub_000000014376F3C0(&tLocal5, 0, 10);
    FreeBuffer(*(Buffer*)(&tLocal5));
    unsigned char nLocal8;
    void* pLocal7 = Allocator_143E5C680(&nLocal8);
    void* pLocal9 = (void*)((long long*)pArg1)[2];
    Object_142B997D0_1 tLocal10;
    String_143E5C680(&tLocal10, pLocal9, (unsigned long long)pLocal7);
    unsigned int nLocal11 = sub_000000014376F3C0(&tLocal10, 0, 10);
    FreeBuffer(*(Buffer*)(&tLocal10));
    void* pLocal12 = (void*)((long long*)pArg1)[3];
    void* pLocal13 = (void*)((long long*)pArg1)[4];
    void* pLocal14 = (void*)((long long*)pArg1)[5];
    void* pLocal15 = nArg2 > 6 ? (void*)((long long*)pArg1)[6] : (void*)g_0000000147978D1B;
    if (sub_00000001437768B0(pLocal1, (void*)"randtransforms.json"))
    {
        void* pLocal16 = sub_0000000142B78350();
        void* pLocal17 = sub_00000001413AE320((Object_1413AE320*)pLocal16, nLocal6);
        sub_0000000142BDAB10(pLocal17, pLocal12, pLocal13, pLocal14);
        return;
    }
    if (sub_00000001437768B0(pLocal1, (void*)"itemtransforms.json"))
    {
        void* pLocal18 = sub_0000000142B78350();
        void* pLocal19 = sub_0000000142CC3650((Object_142CC3650*)pLocal18, nLocal11, nLocal6);
        sub_0000000142BDAB10(pLocal19, pLocal12, pLocal13, pLocal14);
        return;
    }
    if (sub_00000001437768B0(pLocal1, (void*)"transforms.json"))
    {
        void* pLocal20 = sub_0000000142B78350();
        void* pLocal21 = sub_0000000142CC2F80((Object_142CC2F80*)pLocal20, nLocal6);
        sub_0000000142BDAB10(pLocal21, pLocal12, pLocal13, pLocal14);
        return;
    }
    if (sub_00000001437768B0(pLocal1, (void*)"variantcolorshifttemplates.json"))
    {
        if (!pLocal15 || !strlen((const char*)pLocal15))
        {
            return;
        }
        void* pLocal22 = sub_0000000142B452F0((Object_142B452F0*)sub_0000000142B78350());
        Object_142B997D0_2 tLocal23;
        sub_0000000142B455A0(pLocal22, &tLocal23);
        void* pLocal24 = sub_0000000142C3FD90(sub_0000000142BAEBD0(&tLocal23));
        void* pLocal25 = sub_0000000142C3EFC0(sub_0000000142BAEBD0(&tLocal23));
        void* pLocal26 = pLocal25;
        void* pLocal27;
        sub_0000000142CE43F0(pLocal26, &pLocal27);
        void* pLocal28;
        sub_0000000142CEF350(pLocal26, &pLocal28);
        for (; sub_0000000142B3FFA0(&pLocal27, &pLocal28); sub_0000000142B41BD0(&pLocal27))
        {
            void* pLocal29 = sub_0000000142B40E10(&pLocal27);
            void* pLocal30 = sub_0000000142C3F740(pLocal29);
            Object_142B997D0_3* pLocal31 = (Object_142B997D0_3*)sub_0000000142C3EAD0(pLocal29);
            if (pLocal31->p00)
            {
                unsigned char nLocal32 = 0;
                void* pLocal33 = &pLocal31->p00->n9F8;
                void* pLocal34;
                sub_0000000142CE43B0(pLocal33, &pLocal34);
                void* pLocal35;
                sub_0000000142CEF310(pLocal33, &pLocal35);
                for (; sub_0000000142CA2EA0(&pLocal34, &pLocal35); sub_0000000142CAA110(&pLocal34))
                {
                    void* pLocal36 = sub_0000000142CA97B0(&pLocal34);
                    void* pLocal37 = sub_0000000142C3F720(pLocal36);
                    void* pLocal38 = sub_0000000142C3EAB0(pLocal36);
                    if (sub_00000001403BD260(pLocal38, pLocal15))
                    {
                        nLocal32 = 1;
                        break;
                    }
                }
                if (nLocal32 && nLocal6 >= 0 && (unsigned int)nLocal6 < 3 && nLocal11 >= 8 && sub_0000000142CFDCE0(&pLocal31->p00->n9D0) > (void*)0)
                {
                    void* pLocal39 = &pLocal31->p00->n9D0;
                    unsigned int nLocal40 = nLocal11;
                    void* pLocal42;
                    void* pLocal41 = sub_00000001413E8D40(pLocal39, &pLocal42, &nLocal40);
                    void* pLocal43 = &pLocal31->p00->n9D0;
                    void* pLocal45;
                    void* pLocal44 = sub_00000001413E3D50(pLocal43, &pLocal45);
                    if (sub_00000001412D4630(pLocal41, pLocal44))
                    {
                        void* pLocal46 = &pLocal31->p00->n9D0;
                        unsigned int nLocal47 = nLocal11;
                        void* pLocal48 = (Object_142B997D0_5*)sub_0000000142CA5C90(pLocal46, &nLocal47) + nLocal6;
                        sub_0000000142BDAB10(pLocal48, pLocal12, pLocal13, pLocal14);
                    }
                }
            }
        }
        sub_0000000142B3EA50(&tLocal23);
        return;
    }
    void* pLocal49 = sub_0000000142B452F0((Object_142B452F0*)sub_0000000142B78350());
    void* pLocal50;
    sub_0000000142B2BC50(pLocal49, &pLocal50, pLocal1, 0);
    if (sub_0000000142B249F0(&pLocal50, 0) && nLocal6 >= 0 && (unsigned int)nLocal6 < 3)
    {
        if ((int)nLocal11 >= 0 && nLocal11 < 8)
        {
            void* pLocal51 = (Object_142B997D0_6*)(&((Object_142B997D0_7*)sub_0000000141384730(&pLocal50))->aD0[(int)nLocal11]) + nLocal6;
            sub_0000000142BDAB10(pLocal51, pLocal12, pLocal13, pLocal14);
        }
        else
        {
            if (nLocal11 >= 8 && sub_0000000142CFDCE0(&((Object_142B997D0_7*)sub_0000000141384730(&pLocal50))->n9D0) > (void*)0)
            {
                void* pLocal52 = &((Object_142B997D0_7*)sub_0000000141384730(&pLocal50))->n9D0;
                unsigned int nLocal53 = nLocal11;
                void* pLocal55;
                void* pLocal54 = sub_00000001413E8D40(pLocal52, &pLocal55, &nLocal53);
                void* pLocal56 = &((Object_142B997D0_7*)sub_0000000141384730(&pLocal50))->n9D0;
                void* pLocal58;
                void* pLocal57 = sub_00000001413E3D50(pLocal56, &pLocal58);
                if (sub_00000001412D4630(pLocal54, pLocal57))
                {
                    void* pLocal59 = &((Object_142B997D0_7*)sub_0000000141384730(&pLocal50))->n9D0;
                    unsigned int nLocal60 = nLocal11;
                    void* pLocal61 = (Object_142B997D0_5*)sub_0000000142CA5C90(pLocal59, &nLocal60) + nLocal6;
                    sub_0000000142BDAB10(pLocal61, pLocal12, pLocal13, pLocal14);
                }
            }
        }
    }
    sub_00000001412C7740(&pLocal50);
}
