// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_140725340_2;
struct Object_140727960;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct Object_1407256A0;
struct Object_1407256A0_1;
struct Object_1407256A0_2;
struct Object_1407256A0
{
    char _unk0x00[0x6A8];
    unsigned char n6A8;                 // 0x6A8
};
struct Object_1407256A0_1
{
    void* _unk0x00[2];
};
struct Object_1407256A0_2
{
    void* p00;                          // 0x00
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
bool sub_000000014051ED70();   // 0x000000014051ED70
void sub_000000014054C890(void*, void*, float, void*);   // 0x000000014054C890
void* sub_0000000140698380();   // 0x0000000140698380
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_0000000140725340(Object_140725340_2*, void*, int);   // 0x0000000140725340
void sub_0000000140725640(void*, int, int);   // 0x0000000140725640
void* sub_0000000140725D60(void*, int, unsigned char, void*);   // 0x0000000140725D60
void* sub_0000000140727960(Object_140727960*, float*);   // 0x0000000140727960
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
bool sub_00000001408AD040();   // 0x00000001408AD040
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x00000001407256A0
void sub_00000001407256A0(Object_1407256A0* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000140336790())
    {
        if (nArg2 == nArg3 && sub_00000001415E72B0(pArg1) && !sub_00000001408AD040())
        {
            if (sub_0000000140698380())
            {
                sub_0000000140725640(pArg1, nArg2, 0);
            }
            else
            {
                sub_0000000140725640(pArg1, nArg2, 1);
            }
        }
        int nLocal1 = nArg2 % 4;
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 927);
        if (nArg2 < 4 && !sub_0000000140A6E210(pLocal2, nLocal1))
        {
            void* pLocal3 = sub_0000000140725D60(pArg1, nLocal1, (unsigned char)sub_000000014051ED70(), 0);
            if (pLocal3)
            {
                void* pLocal5;
                void* pLocal4 = &pLocal5;
                void* pLocal6 = sub_0000000140727960((Object_140727960*)pLocal4, (float*)(&pArg1->n6A8));
                float fLocal7 = sub_000000014069E380((Object_14069E330*)pArg1);
                Object_1407256A0_1 tLocal9;
                void* pLocal8 = sub_0000000140725340((Object_140725340_2*)pArg1, &tLocal9, nArg2);
                void* pLocal11;
                void* pLocal10 = ((Object_1407256A0_2*)sub_000000014041E570((Object_14041E570_1*)pLocal8, (Object_14041E570*)(&pLocal11)))->p00;
                void* pLocal12 = pLocal10;
                sub_000000014054C890(pLocal3, pLocal12, fLocal7, pLocal6);
            }
        }
    }
}
