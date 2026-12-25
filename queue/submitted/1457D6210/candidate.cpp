// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D6210;
struct Object_1457D6210_1;
struct Object_1457D6210_1
{
    void* p00;                              // 0x00
    Object_1457D6210* p08;                  // 0x08
};
struct Object_1457D6210
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145793E50(void*);   // 0x0000000145793E50
void* sub_00000001457D4580(void*, void*, void*, void*, void*);   // 0x00000001457D4580
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457D5B30(void*);   // 0x00000001457D5B30
void* sub_00000001457D7D90(void*, void*);   // 0x00000001457D7D90
void* sub_00000001457D7E00(void*);   // 0x00000001457D7E00
void sub_00000001457D8A70(void*);   // 0x00000001457D8A70
void sub_00000001457DC030(void*, void*);   // 0x00000001457DC030

// 0x00000001457D6210
void* sub_00000001457D6210(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = operator new(240);
    Object_1457D6210* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001457D5B30(pArg5);
        void* pLocal4 = sub_0000000140600B90(pArg4);
        void* pLocal5 = sub_0000000145793E50(pArg3);
        void* pLocal6 = sub_00000001403BE2C0(pArg2);
        pLocal2 = (Object_1457D6210*)sub_00000001457D4580(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457D6210* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_1457D6210_1 tLocal9;
    sub_00000001457D7E00(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001457DC030(&tLocal9, pLocal8);
    sub_00000001457D7D90(pArg1, &tLocal9);
    sub_00000001457D8A70(&tLocal9);
    return pArg1;
}
