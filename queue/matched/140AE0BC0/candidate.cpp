// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_140AE3E00;
struct Object_140AE0BC0;
struct Object_140AE0BC0_1;
struct Object_140AE0BC0_2;
struct Object_140AE0BC0
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
};
struct Object_140AE0BC0_1
{
    char _unk0x00[0xCB];
    unsigned char nCB;                  // 0xCB
};
struct Object_140AE0BC0_2
{
    int n00;                            // 0x00
};

struct Vector_140AE3E00
{
    Element_140AE3E00& operator[](unsigned long long);   // 0x0000000140AE3E00
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140AE2F40(void*);   // 0x0000000140AE2F40
void* sub_0000000140AE3090(void*);   // 0x0000000140AE3090
void* sub_0000000140AE32C0(void*, long long);   // 0x0000000140AE32C0
void* sub_0000000140AE3300(void*, void*, void*);   // 0x0000000140AE3300

// 0x0000000140AE0BC0
void sub_0000000140AE0BC0(int nArg1, int nArg2)
{
    Object_140AE0BC0* pLocal1 = (Object_140AE0BC0*)DataTablesGetInstance(3);
    void* pLocal2 = &pLocal1->n4E0;
    void* pLocal3 = &((Object_140AE0BC0_1*)&((Vector_140AE3E00*)pLocal2)->operator[]((long long)nArg1))->nCB;
    if (sub_0000000140AE2F40(pLocal3) != sub_0000000140AE3090(pLocal3))
    {
        void* pLocal5 = sub_0000000140AE3090(pLocal3);
        void* pLocal6 = sub_0000000140AE32C0(sub_0000000140AE3090(pLocal3), 1);
        void* pLocal7 = sub_0000000140AE2F40(pLocal3);
        ((Object_140AE0BC0_2*)sub_0000000140AE3300(pLocal7, pLocal6, pLocal5))->n00 = nArg2;
    }
}
