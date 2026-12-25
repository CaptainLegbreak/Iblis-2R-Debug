// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Array_1403E2A00;
struct Element_1403E2A00;
struct Object_1403E2760;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1403E2760
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

void sub_00000001403E3C90(Array_1403E2A00*, Element_1403E2A00*);   // 0x00000001403E3C90
void* sub_00000001403E3FC0(void*, void*);   // 0x00000001403E3FC0

// 0x00000001403E2760
void* sub_00000001403E2760(Object_1403E2760* pArg1, void* pArg2)
{
    if (pArg2 > (void*)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001403E3C90((Array_1403E2A00*)pArg1, (Element_1403E2A00*)sub_00000001403E3FC0(pArg1, pArg2));
        ((Bits64_0_63*)&pArg1->p10)->b = (long long)pArg2;
    }
    return pArg1->p00;
}
