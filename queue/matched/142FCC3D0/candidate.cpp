// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCC3D0;
struct Vector_1401766B0;
struct Object_142FCC3D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Vector_1401766B0
{
    void* p00;                              // 0x00
    Object_142FCC3D0* p08;                  // 0x08
};

void* sub_0000000141062E00(void*, void*);   // 0x0000000141062E00
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
void* sub_000000014144DD30(void*);   // 0x000000014144DD30
void* sub_0000000142FC79F0(void*);   // 0x0000000142FC79F0
void sub_0000000142FD5580(void*, void*);   // 0x0000000142FD5580
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142FCC3D0
void* sub_0000000142FCC3D0(void* pArg1)
{
    void* pLocal1 = operator new(720);
    Object_142FCC3D0* pLocal2 = pLocal1 ? (Object_142FCC3D0*)sub_0000000142FC79F0(pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Vector_1401766B0 tLocal4;
    sub_000000014144DD30(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_0000000142FD5580(&tLocal4, pLocal3);
    sub_0000000141062E00(pArg1, &tLocal4);
    Release_1401766B0(&tLocal4);
    return pArg1;
}
