// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145780E90;
struct Object_145782B80;
struct Object_145782B80_1;
struct Object_145782B80_1
{
    void* p00;                              // 0x00
    Object_145782B80* p08;                  // 0x08
};
struct Object_145782B80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145780E90(Object_145780E90*, void*, void*, void*, void*, void*);   // 0x0000000145780E90
void* sub_0000000145781C80(void*);   // 0x0000000145781C80
void* sub_0000000145781D60(void*);   // 0x0000000145781D60
void* sub_0000000145781D70(void*);   // 0x0000000145781D70
void* sub_0000000145781D80(void*);   // 0x0000000145781D80
void* sub_0000000145781DA0(void*);   // 0x0000000145781DA0
void* sub_00000001457848B0(void*, void*);   // 0x00000001457848B0
void* sub_0000000145784920(void*);   // 0x0000000145784920
void sub_0000000145785F50(void*);   // 0x0000000145785F50
void sub_000000014578B410(void*, void*);   // 0x000000014578B410

// 0x0000000145782B80
void* sub_0000000145782B80(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_145780E90* pLocal1 = (Object_145780E90*)operator new(112);
    Object_145782B80* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145781C80(pArg6);
        void* pLocal4 = sub_0000000145781D70(pArg5);
        void* pLocal5 = sub_0000000145781DA0(pArg4);
        void* pLocal6 = sub_0000000145781D60(pArg3);
        void* pLocal7 = sub_0000000145781D80(pArg2);
        pLocal2 = (Object_145782B80*)sub_0000000145780E90(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145782B80* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal8->n10;
    Object_145782B80_1 tLocal10;
    sub_0000000145784920(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_000000014578B410(&tLocal10, pLocal9);
    sub_00000001457848B0(pArg1, &tLocal10);
    sub_0000000145785F50(&tLocal10);
    return pArg1;
}
