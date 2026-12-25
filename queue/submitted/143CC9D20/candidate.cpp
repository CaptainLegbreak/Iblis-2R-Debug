// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CD2D40;
struct Object_143CD7110;
struct Object_143CD7110_1;
struct Object_143CC9D20;
struct Object_143CC9D20_1;
struct Object_143CC9D20_2;
struct Object_143CC9D20_3;
struct Object_143CC9D20_4;
struct Object_143CC9D20
{
    void* p00;                          // 0x00
};
struct Object_143CC9D20_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB557];
    unsigned char nB580;                // 0xB580
};
struct Object_143CC9D20_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x67];
    void* pD8;                          // 0xD8
    int nE0;                            // 0xE0
};
struct Object_143CC9D20_3
{
    void* p00;                          // 0x00
};
struct Object_143CC9D20_4
{
    long long _unk0x00[1];
};

extern char g_00000001485CD410[];   // 0x00000001485CD410
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void sub_0000000142CF5460(void*, void*);   // 0x0000000142CF5460
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
bool sub_0000000143C746A0(void*, void*);   // 0x0000000143C746A0
void* sub_0000000143CCEC60(void*, void*, void*);   // 0x0000000143CCEC60
void* sub_0000000143CCF610(void*, void*, void*);   // 0x0000000143CCF610
void* sub_0000000143CD2D40(Object_143CD2D40*, Object_143CD2D40*, void*);   // 0x0000000143CD2D40
void* sub_0000000143CD3CC0(void*, void*);   // 0x0000000143CD3CC0
void* sub_0000000143CD7110(Object_143CD7110*, Object_143CD7110_1*);   // 0x0000000143CD7110
void* sub_0000000143CDC9A0(void*);   // 0x0000000143CDC9A0
void* sub_0000000143CDCCF0(void*);   // 0x0000000143CDCCF0

// 0x0000000143CC9D20
int sub_0000000143CC9D20(Object_143CC9D20_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal3;
    void* pLocal2 = ((Object_143CC9D20*)sub_0000000143CD3CC0(&pLocal3, &pArg2))->p00;
    void* pLocal4 = pLocal2;
    void* pLocal5 = sub_0000000143CDCCF0(&pArg1->n28);
    void* pLocal6 = sub_0000000143CDC9A0(&pArg1->n28);
    Object_143CC9D20_2* pLocal7 = (Object_143CC9D20_2*)sub_0000000143CD2D40((Object_143CD2D40*)pLocal6, (Object_143CD2D40*)pLocal5, pLocal4);
    if (pLocal7 != sub_0000000143CDCCF0(&pArg1->n28))
    {
        if (pLocal7->nE0 == 3)
        {
            sub_0000000143CD7110((Object_143CD7110*)pArg4, (Object_143CD7110_1*)(&pLocal7->n70));
        }
        else
        {
            if (!pLocal7->nE0 && nArg3)
            {
                void* pLocal8;
                sub_00000001403981F0(&pLocal8);
                if (sub_0000000143C746A0(&pLocal7->pD8, &pLocal8))
                {
                    void* pLocal9;
                    void* pLocal10;
                    *(Object_143CC9D20_4*)&pLocal7->pD8 = *(Object_143CC9D20_4*)&((Object_143CC9D20_3*)sub_0000000143CCF610(&pLocal9, &pLocal8, sub_0000000143CCEC60(&pLocal10, g_00000001485CD410, 0)))->p00;
                    pLocal7->nE0 = 2;
                    if (sub_0000000140C14C10(sub_0000000142F13BD0(&pArg1->nB580), sub_0000000142F14380(&pArg1->nB580), &pArg2) == sub_0000000142F14380(&pArg1->nB580))
                    {
                        void* pLocal11 = &pArg1->nB580;
                        sub_0000000142CF5460(pLocal11, &pArg2);
                    }
                }
            }
        }
        nLocal1 = pLocal7->nE0;
    }
    return nLocal1;
}
