// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145780D10;
struct Object_145783150;
struct Object_145783150_1;
struct Object_145783150_1
{
    void* p00;                              // 0x00
    Object_145783150* p08;                  // 0x08
};
struct Object_145783150
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145780D10(Object_145780D10*, void*, void*, void*, void*);   // 0x0000000145780D10
void* sub_0000000145781D30(void*);   // 0x0000000145781D30
void* sub_0000000145781D50(void*);   // 0x0000000145781D50
void* sub_0000000145781D60(void*);   // 0x0000000145781D60
void* sub_0000000145781D70(void*);   // 0x0000000145781D70
void* sub_0000000145784AC0(void*, void*);   // 0x0000000145784AC0
void* sub_0000000145784B30(void*);   // 0x0000000145784B30
void sub_0000000145786010(void*);   // 0x0000000145786010
void sub_000000014578B430(void*, void*);   // 0x000000014578B430

// 0x0000000145783150
void* sub_0000000145783150(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_145780D10* pLocal1 = (Object_145780D10*)operator new(64);
    Object_145783150* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145781D50(pArg5);
        void* pLocal4 = sub_0000000145781D70(pArg4);
        void* pLocal5 = sub_0000000145781D60(pArg3);
        void* pLocal6 = sub_0000000145781D30(pArg2);
        pLocal2 = (Object_145783150*)sub_0000000145780D10(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145783150* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_145783150_1 tLocal9;
    sub_0000000145784B30(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_000000014578B430(&tLocal9, pLocal8);
    sub_0000000145784AC0(pArg1, &tLocal9);
    sub_0000000145786010(&tLocal9);
    return pArg1;
}
