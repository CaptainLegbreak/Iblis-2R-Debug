// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A40AB0;
struct Object_140E01D50;
struct UNIT;
struct Object_140E01D50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4200F];
};
struct Object_140A40AB0
{
    char _unk0x00[0x10];
};

extern Object_140E01D50 g_0000000149EAA510[];   // 0x0000000149EAA510
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
unsigned char sub_0000000140A40AB0(UNIT*, Object_140A40AB0*);   // 0x0000000140A40AB0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void* sub_0000000140E01F20(void*, void*, void*);   // 0x0000000140E01F20
void sub_0000000140E01F90(void*, unsigned short, void*);   // 0x0000000140E01F90

// 0x0000000140E01D50
void sub_0000000140E01D50(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return;
    Object_140A40AB0 tLocal1;
    if (!sub_0000000140A40AB0(pArg1, &tLocal1))
        return;
    unsigned short nLocal2 = sub_0000000140A4A770(pArg1);
    int nLocal3;
    int nLocal4;
    sub_0000000140E01F20(&tLocal1, &nLocal3, &nLocal4);
    int nLocal5 = (unsigned int)(nLocal4 * 0x19660D + nLocal3) % 32;
    Object_140E01D50* pLocal6 = &g_0000000149EAA510[nLocal5];
    void* pLocal7;
    sub_0000000140A26B90(&pLocal7, &pLocal6->n00);
    sub_0000000140E01F90(&tLocal1, nLocal2, pLocal6);
    sub_0000000140A26BD0(&pLocal7);
}
