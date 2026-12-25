// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CF940;
struct Object_1417CF940_1;
struct Object_1417CF940_1
{
    void* p00;                              // 0x00
    Object_1417CF940* p08;                  // 0x08
};
struct Object_1417CF940
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001410934B0(void*);   // 0x00000001410934B0
void* sub_00000001412B2150(void*, void*);   // 0x00000001412B2150
void* sub_00000001412B2290(void*);   // 0x00000001412B2290
void* sub_00000001417A7A70(void*);   // 0x00000001417A7A70
void* sub_00000001417CF570(void*, void*, void*);   // 0x00000001417CF570
void* sub_00000001417CF8F0(void*);   // 0x00000001417CF8F0
void sub_00000001417CFFE0(void*, void*);   // 0x00000001417CFFE0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001417CF940
void* sub_00000001417CF940(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(96);
    Object_1417CF940* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001417A7A70(pArg3);
        void* pLocal4 = sub_00000001417CF8F0(pArg2);
        pLocal2 = (Object_1417CF940*)sub_00000001417CF570(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1417CF940* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_1417CF940_1 tLocal7;
    sub_00000001412B2290(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_00000001417CFFE0(&tLocal7, pLocal6);
    sub_00000001412B2150(pArg1, &tLocal7);
    sub_00000001410934B0(&tLocal7);
    return pArg1;
}
