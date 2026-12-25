// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140CAFE50)(void*, int, int);
struct Object_140CAFE50;
struct Object_140CAFE50_1;
struct Object_140CAFE50_2;
struct Object_140CAFE50_2
{
    void* _unk0x00[3];
};
struct Object_140CAFE50_1
{
    void* _unk0x00[6];
};
struct Object_140CAFE50
{
    void* _unk0x00[3];
};

extern char g_0000000145D2DCF3[];   // 0x0000000145D2DCF3
extern Fn_140CAFE50 g_00000001499CFDD0[];   // 0x00000001499CFDD0
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void sub_0000000140CAFCF0(void*, int, unsigned char);   // 0x0000000140CAFCF0
void* sub_0000000140CB92C0(void*, void*);   // 0x0000000140CB92C0
void* sub_0000000140CBA6A0(void*, void*, void*, void*, void*);   // 0x0000000140CBA6A0
void* sub_0000000140CBB100(void*, void*);   // 0x0000000140CBB100
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0

// 0x0000000140CAFE50
void sub_0000000140CAFE50(void* pArg1)
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140A80730(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 9; ++nLocal2)
        {
            int nLocal3 = pLocal1[nLocal2];
            if (nLocal3 == 0)
                break;
            if (g_00000001499CFDD0[nLocal3])
                g_00000001499CFDD0[nLocal3](pArg1, nLocal3, 1);
            unsigned char nLocal4 = 0;
            Object_140CAFE50 tLocal5;
            sub_0000000140CBA6A0(&tLocal5, (void*)sub_0000000140CAFCF0, g_0000000145D2DCF3, &nLocal3, &nLocal4);
            Object_140CAFE50_1 tLocal6;
            Object_140CAFE50_1* pLocal7 = &tLocal6;
            Object_140CAFE50_2 tLocal8;
            Object_140CAFE50_2* pLocal9 = &tLocal8;
            sub_0000000140CC47F0(pArg1, sub_0000000140CB92C0(pLocal7, sub_0000000140CBB100(pLocal9, &tLocal5)));
        }
    }
}
