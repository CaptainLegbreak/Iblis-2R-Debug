// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140384120_1;
struct Object_14038FF10;
struct Object_14069E350;
struct Object_143ECD570;
struct Object_143EDC980;
struct Object_143EDC980_1;
struct Object_143EDC980_2;
struct Object_143EDD260;
struct Object_143EE4CD0;
struct Widget;
struct Object_143EDC980_2
{
    void* _unk0x00[2];
};
struct Object_143EDC980_1
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDC980
{
    char _unk0x00[0x8];
};
struct Object_143EDD260
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x126];
    Object_14069E350* p178;                 // 0x178
    unsigned char n180;                     // 0x180
};

extern char g_00000001489B308A[];   // 0x00000001489B308A
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415B6180(void*);   // 0x00000001415B6180
void sub_00000001415B61E0(void*, void*);   // 0x00000001415B61E0
void sub_00000001416AF490(void*, int, unsigned char);   // 0x00000001416AF490
void* sub_00000001416B0720(void*);   // 0x00000001416B0720
void sub_0000000143ECC9C0(Object_143ECD570*);   // 0x0000000143ECC9C0
void sub_0000000143EDD260(Object_143EDD260*, Object_140384120_1*);   // 0x0000000143EDD260
void* sub_0000000143EDECB0(void*);   // 0x0000000143EDECB0
void* sub_0000000143EDED10(void*);   // 0x0000000143EDED10
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
int sub_0000000143EE4CB0(void*);   // 0x0000000143EE4CB0
bool sub_0000000143EE4CD0(Object_143EE4CD0*);   // 0x0000000143EE4CD0
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00
void sub_0000000143EE6690(Object_14038FF10*);   // 0x0000000143EE6690

// 0x0000000143EDC980
void sub_0000000143EDC980(Object_143EDD260* pArg1)
{
    if (pArg1->n51)
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_0000000143EDECB0(pArg1);
        if (pLocal1)
            sub_0000000143EE6690(pLocal1);
        Object_143ECD570* pLocal2 = (Object_143ECD570*)sub_0000000143EDED10(pArg1);
        if (pLocal2)
            sub_0000000143ECC9C0(pLocal2);
    }
    if (pArg1->p178)
    {
        sub_00000001415B6180(pArg1);
        for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_000000014069E350(pArg1->p178); ++nLocal3)
        {
            Object_14069E350* pLocal4 = pArg1->p178;
            Widget* pLocal5 = (Widget*)sub_00000001415B1770(pLocal4, nLocal3);
            void* pLocal6 = sub_00000001416B0720(pLocal5);
            if (pLocal6)
            {
                unsigned char nLocal7 = 0;
                void* pLocal8 = &pArg1->n180;
                Object_143EDC980* pLocal9 = (Object_143EDC980*)sub_0000000143EE5800(pLocal8);
                for (Object_143EDC980* pLocal10 = (Object_143EDC980*)sub_0000000143EE5A00(pLocal8); pLocal9 != pLocal10; ++pLocal9)
                {
                    Widget* pLocal11;
                    Object_143EDC980* pLocal12;
                    if (pLocal11 = FindDescendant(pLocal5, (char const*)sub_000000014033DC20(&((Object_143EDC980_1*)(pLocal12 = pLocal9, sub_0000000143EE3470(pLocal12)))->n98)))
                    {
                        nLocal7 = 1;
                        break;
                    }
                }
                Object_14069E350* pLocal13 = pArg1->p178;
                sub_00000001416AF490(pLocal13, nLocal3, nLocal7);
                if (nLocal7 && !sub_0000000143EE4CB0(pArg1) && sub_0000000143EE4CD0((Object_143EE4CD0*)pArg1->p178))
                    sub_00000001415B61E0(pArg1, pLocal6);
            }
        }
    }
    Object_143EDC980_2 tLocal14;
    Object_143EDC980_2* pLocal15 = &tLocal14;
    sub_0000000143EDD260(pArg1, (Object_140384120_1*)sub_0000000140384160(pLocal15, g_00000001489B308A));
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}
