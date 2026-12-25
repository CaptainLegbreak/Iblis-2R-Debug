// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_140C6B410;
struct UNIT;
struct Object_140C6B410
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};

void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void* sub_0000000140C71A10(void*, void*, void*);   // 0x0000000140C71A10
void* sub_0000000140C71B40(void*, void*);   // 0x0000000140C71B40

// 0x0000000140C6B410
void* sub_0000000140C6B410(UNIT* pArg1, short* pArg2, long long* pArg3, void** pArg4, long long* pArg5)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    if (sub_0000000140A3F7E0(pArg1) == 7 && sub_0000000140A40920(pArg1) >= 0)
    {
        Object_140C6B410* pLocal2 = (Object_140C6B410*)sub_000000014040F100(nLocal1, sub_0000000140A40920(pArg1));
        if (pLocal2 && pLocal2->n30 > 0)
        {
            pArg2[*pArg3] = sub_0000000140A40920(pArg1);
            ++*pArg3;
        }
    }
    D2ItemsTxt* pLocal3 = DATATBLS_GetItemsTxtRecord(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD28));
    if (pLocal3 && pLocal3->n13A)
    {
        int nLocal4 = sub_0000000140A41D30(pArg1);
        void* pLocal5;
        void* pLocal6 = sub_0000000140C71A10(&pLocal5, &nLocal4, &pLocal3->n13A);
        void* pLocal7 = &pArg4[*pArg5];
        ++*pArg5;
        return sub_0000000140C71B40(pLocal7, pLocal6);
    }
}
