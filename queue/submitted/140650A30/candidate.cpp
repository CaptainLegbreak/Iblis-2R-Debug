// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140650A30;
struct UNIT;
#pragma pack(push, 1)
struct Object_140650A30
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    int n0A;                                // 0x0A
    int n0E;                                // 0x0E
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140651C10(void*, void*, int, unsigned char);   // 0x0000000140651C10
void sub_0000000140651CB0(UNIT*, UNIT*, int, unsigned char);   // 0x0000000140651CB0
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_00000001409FE730(UNIT*, UNIT*);   // 0x00000001409FE730
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140B2A730(void*, void*, int, int);   // 0x0000000140B2A730
// iblis: differs this caller does not show the class behind the pointer
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140650A30
void sub_0000000140650A30(Object_140650A30* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n06, 4);
    if (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)sub_000000014039C750(pArg1->n02, pArg1->n01);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xCE8), 0));
        if (!pLocal2)
            return;
        unsigned char nLocal3 = sub_00000001409FE730(pLocal2, pLocal1);
        unsigned int nLocal4 = UnitGetMode((UNIT const*)pLocal1);
        if (pArg1->n0A == 256)
        {
            int nLocal5 = sub_0000000140A3F330(pLocal1);
            if (nLocal5 == 4 || nLocal5 == 5)
                sub_0000000140650DB0(pLocal2);
            sub_0000000140A40250(pLocal1, pArg1->n0A, pArg1->n0E);
            sub_0000000140651C10(pLocal2, pLocal1, nLocal4, nLocal3);
            sub_000000014053CA60(pLocal2, 0);
            sub_0000000140B2A730(pLocal2, pLocal1, 1, 1);
            sub_0000000140652D30(pLocal2, 0);
            return;
        }
        if (pArg1->n0A == 512)
        {
            sub_0000000140A40250(pLocal1, 256, 0);
            sub_0000000140651CB0(pLocal2, pLocal1, nLocal4, nLocal3);
            sub_0000000140B2A730(pLocal2, pLocal1, 0, 0);
            sub_0000000140652D30(pLocal2, 1);
        }
    }
}
