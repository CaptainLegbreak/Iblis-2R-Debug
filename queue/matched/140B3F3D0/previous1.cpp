// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_140B492A0;
struct Object_140B3F3D0;
struct Object_140B3F3D0_1;
struct Object_140B3F3D0_2;
struct Object_140B3F3D0_3;
struct Object_140B3F3D0_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B3F3D0
{
    char _unk0x00[0x288];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x17E7];
    unsigned char n1A70;                // 0x1A70
};
struct Object_140B3F3D0_1
{
    void* _unk0x00[2];
    unsigned short _unk0x10;
};
struct Object_140B3F3D0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140B3F3D0_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
};
struct Object_140B3F3D0_4
{
    int n00;                            // 0x00
};

struct Object_140B4CBB0_1
{
    void sub_0000000140B4D910(void*);   // 0x0000000140B4D910
    void* _unk0x00[1];
};
struct Vector_140B492A0
{
    Element_140B492A0& operator[](unsigned long long);   // 0x0000000140B492A0
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140B462E0(void*, unsigned char, void*, void*);   // 0x0000000140B462E0
void sub_0000000140B49080(void*);   // 0x0000000140B49080
void* sub_0000000140B49310(void*, void*);   // 0x0000000140B49310
void* sub_0000000140B4C760(void*);   // 0x0000000140B4C760
void* sub_0000000140B4C990(void*);   // 0x0000000140B4C990
void sub_0000000140B4DA40(void*, void*, void*);   // 0x0000000140B4DA40
void* sub_0000000140B4DB90(void*);   // 0x0000000140B4DB90
void* sub_0000000140B4DBB0(void*);   // 0x0000000140B4DBB0

// 0x0000000140B3F3D0
void sub_0000000140B3F3D0(unsigned char nArg1)
{
    Object_140B3F3D0* pLocal1 = (Object_140B3F3D0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Index", 8, 0, 0, nullptr},
        {"Act", 8, 0, 4, nullptr},
        {"ObjectClass", 21, 0, 8, &pLocal1->n288},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B3F3D0_1 tLocal2;
    sub_0000000140B462E0(&tLocal2, nArg1, (void*)"objpreset", aLocal3);
    void* pLocal4 = &tLocal2;
    Object_140B3F3D0_2* pLocal5 = (Object_140B3F3D0_2*)sub_0000000140B4C760(pLocal4);
    void* pLocal6 = sub_0000000140B4C990(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140B3F3D0_2*)(&pLocal5->n0C))
    {
        Object_140B3F3D0_3* pLocal7 = (Object_140B3F3D0_3*)pLocal5;
        --pLocal7->n04;
        if ((void*)(unsigned long long)pLocal7->n04 >= sub_0000000140B4DB90(&pLocal1->n1A70))
        {
            void* pLocal8 = &pLocal1->n1A70;
            ((Object_140B4CBB0_1*)pLocal8)->sub_0000000140B4D910((void*)(unsigned long long)(pLocal7->n04 + 1));
        }
        void* pLocal9 = &pLocal1->n1A70;
        void* pLocal10 = &((Vector_140B492A0*)pLocal9)->operator[]((unsigned long long)pLocal7->n04);
        if ((void*)(unsigned long long)pLocal7->n00 >= sub_0000000140B4DBB0(pLocal10))
        {
            int nLocal11 = 0;
            sub_0000000140B4DA40(pLocal10, (void*)(unsigned long long)(pLocal7->n00 + 1), &nLocal11);
        }
        int nLocal12 = pLocal7->n08;
        ((Object_140B3F3D0_4*)sub_0000000140B49310(pLocal10, (void*)(unsigned long long)pLocal7->n00))->n00 = nLocal12;
    }
    sub_0000000140B49080(&tLocal2);
}
