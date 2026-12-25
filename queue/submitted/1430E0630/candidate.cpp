// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E77410_1;
struct Object_1430E0630;
struct Object_1430E0630_1;
struct Object_1430E0630_2;
struct sub_0000000142EF6520_Object;
struct Object_1430E0630_2
{
    char _unk0x00[0x18];
};
struct Object_1430E0630_1
{
    void* _unk0x00[2];
};
struct Object_1430E0630
{
    char _unk0x00[0x60];
    Object_1430E0630_2* p60;                // 0x60
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000142B75FF0(void*);   // 0x0000000142B75FF0
void sub_0000000142E77410(void*, Object_142E77410_1*, void*);   // 0x0000000142E77410
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
void* sub_00000001430E0FB0(void*);   // 0x00000001430E0FB0
void* sub_00000001430E2390(void*);   // 0x00000001430E2390
void* sub_00000001430E23C0(void*);   // 0x00000001430E23C0
bool sub_00000001430E3240(void*);   // 0x00000001430E3240
bool sub_00000001430E32A0(void*);   // 0x00000001430E32A0
void sub_00000001430E3810(void*, void*);   // 0x00000001430E3810
bool sub_00000001430E3A40(void*, void*, void*);   // 0x00000001430E3A40
void* sub_00000001430E4060(void*);   // 0x00000001430E4060
void* sub_00000001430E4160(void*);   // 0x00000001430E4160

// 0x00000001430E0630
void sub_00000001430E0630(Object_1430E0630* pArg1, sub_0000000142EF6520_Object** pArg2, void* pArg3)
{
    void* pLocal1;
    if (sub_00000001430E32A0(&pArg1->n90) && !(pLocal1 = &pArg1->n90, sub_00000001430E3A40(pLocal1, pArg2, pArg3)))
        return;
    sub_0000000142EF6520_Object* pLocal2 = *pArg2;
    sub_0000000142EF64C0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n78;
    Object_1430E0630_1* pLocal4 = (Object_1430E0630_1*)sub_00000001430E4060(pLocal3);
    for (Object_1430E0630_1* pLocal5 = (Object_1430E0630_1*)sub_00000001430E4160(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1430E0630_1 tLocal6;
        tLocal6 = *pLocal4;
        int* pLocal7 = (int*)sub_00000001430E23C0(sub_00000001430E0FB0(&tLocal6));
        void** pLocal8 = (void**)sub_00000001430E2390(sub_00000001430E0FB0(&tLocal6));
        sub_0000000142EF6690(pLocal2, *pLocal7, *pLocal8);
    }
    Object_1430E0630_2* pLocal9 = &pArg1->p60[pArg1->n68];
    Object_142E77410_1* pLocal10 = (Object_142E77410_1*)sub_0000000142B75FF0(&pArg1->n70);
    sub_0000000142E77410(pLocal2, pLocal10, pLocal9);
    sub_0000000142EF6520(pLocal2);
    if (sub_00000001430E3240(&pArg1->nB8))
    {
        void* pLocal11 = &pArg1->nB8;
        sub_00000001430E3810(pLocal11, pArg2);
    }
}
