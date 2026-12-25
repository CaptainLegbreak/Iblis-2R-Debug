// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4FFE0;
struct Object_142D51330;
struct Object_142D51330_1;
struct Object_142D51330_2;
struct Object_142D52CD0;
struct Object_142D51330_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142D51330_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D51330
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};
struct Object_142D4FFE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000142D4FFE0(Object_142D4FFE0*);   // 0x0000000142D4FFE0
void* sub_0000000142D50810(void*, void*);   // 0x0000000142D50810
void* sub_0000000142D52CD0(Object_142D52CD0*);   // 0x0000000142D52CD0
void* sub_0000000142D52D00(void*, void*);   // 0x0000000142D52D00
bool sub_0000000142D531E0(void*);   // 0x0000000142D531E0
void* sub_0000000142D53320(void*);   // 0x0000000142D53320
void* sub_0000000142D53870(void*, void*);   // 0x0000000142D53870
void sub_0000000142D546D0(void*);   // 0x0000000142D546D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D51330
int sub_0000000142D51330(Object_142D51330* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142D52D00(pArg2, (void*)-3750763034362895579LL);
    void* pLocal2 = &pArg1->n28;
    Object_142D51330_1* pLocal3 = (Object_142D51330_1*)sub_0000000142D53870(pLocal2, &pLocal1);
    if ((void*)pLocal3 != (void*)sub_0000000142D53320(&pArg1->n28))
    {
        Object_142D51330_2* pLocal4 = (Object_142D51330_2*)(&pLocal3->n08);
        ++pLocal4->n04;
        return pLocal4->n00;
    }
    if (sub_0000000142D531E0(&pArg1->n10))
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\decal_manager.cpp", 93, (char const*)"Failed to allocate an entry in the decal array %s for %s.", pArg1->p00, pArg2);
        return 0xFFFF;
    }
    int nLocal5 = *(int*)sub_0000000142D52CD0((Object_142D52CD0*)(&pArg1->n10));
    sub_0000000142D546D0(&pArg1->n10);
    Object_142D4FFE0 tLocal6;
    sub_0000000142D4FFE0(&tLocal6);
    tLocal6.n00 = nLocal5;
    tLocal6.n04 = 1;
    long long nLocal7 = *(long long*)&tLocal6;
    void* pLocal8 = &pArg1->n28;
    *(long long*)sub_0000000142D50810(pLocal8, &pLocal1) = nLocal7;
    return nLocal5;
}
