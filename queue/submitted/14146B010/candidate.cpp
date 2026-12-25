// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057FD40;
struct Object_14057FD60;
struct Object_14057FD80;
struct Object_140A0CC20;
struct Object_141092E50;
struct Object_14146B010;
struct Object_14146B010
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x10];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x72F];
    unsigned char n7A0;                     // 0x7A0
};
struct Object_141092E50
{
    char _unk0x00[0x170];
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140498310(void*);   // 0x0000000140498310
void* sub_0000000140498330(void*);   // 0x0000000140498330
void* sub_0000000140498350(void*);   // 0x0000000140498350
void* sub_0000000140498370(void*);   // 0x0000000140498370
void* sub_0000000140498390(void*);   // 0x0000000140498390
void* sub_00000001404983B0(void*);   // 0x00000001404983B0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014057FD40(Object_14057FD40*);   // 0x000000014057FD40
void* sub_000000014057FD60(Object_14057FD60*);   // 0x000000014057FD60
void* sub_000000014057FD80(Object_14057FD80*);   // 0x000000014057FD80
void* sub_0000000140A0CC20(Object_140A0CC20*);   // 0x0000000140A0CC20
void* sub_0000000140A0CC40(void*);   // 0x0000000140A0CC40
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000141092E50(Object_141092E50*);   // 0x0000000141092E50
void* sub_0000000141476F10(void*, void*);   // 0x0000000141476F10
void* sub_000000014147ACF0(void*, void*);   // 0x000000014147ACF0
void* sub_000000014147AD90(void*, void*);   // 0x000000014147AD90
void* sub_000000014147AE30(void*, void*);   // 0x000000014147AE30
void* sub_000000014147AED0(void*, void*);   // 0x000000014147AED0
void* sub_000000014147AF70(void*, void*);   // 0x000000014147AF70
void* sub_000000014147B010(void*, void*);   // 0x000000014147B010
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760

// 0x000000014146B010
void sub_000000014146B010(Object_14146B010* pArg1)
{
    void* pLocal1 = sub_0000000140498350(sub_0000000140A2E750());
    void* pLocal2 = pArg1->p08;
    sub_000000014147AD90(pLocal1, pLocal2);
    void* pLocal3 = sub_0000000140498330(sub_0000000140A2E750());
    void* pLocal4 = pArg1->p10;
    sub_000000014147AD90(pLocal3, pLocal4);
    void* pLocal5 = sub_0000000140498370(sub_0000000140A2E750());
    void* pLocal6 = pArg1->p18;
    sub_000000014147AE30(pLocal5, pLocal6);
    void* pLocal7 = sub_0000000140498310(sub_0000000140A2E750());
    void* pLocal8 = pArg1->p20;
    sub_000000014147ACF0(pLocal7, pLocal8);
    void* pLocal9 = sub_0000000140498390(sub_0000000140A2E750());
    void* pLocal10 = pArg1->p28;
    sub_000000014147AED0(pLocal9, pLocal10);
    void* pLocal11 = sub_00000001404983B0(sub_0000000140A2E750());
    void* pLocal12 = pArg1->p30;
    sub_000000014147AED0(pLocal11, pLocal12);
    void* pLocal13 = sub_0000000140A0CC40(sub_0000000140A2E750());
    void* pLocal14 = pArg1->p38;
    sub_000000014147AF70(pLocal13, pLocal14);
    void* pLocal15 = sub_0000000140A0CC20((Object_140A0CC20*)sub_0000000140A2E750());
    void* pLocal16 = pArg1->p40;
    sub_000000014147B010(pLocal15, pLocal16);
    void* pLocal17 = sub_000000014057FD40((Object_14057FD40*)sub_0000000140A2E750());
    void* pLocal18 = pArg1->p48;
    sub_000000014147B010(pLocal17, pLocal18);
    void* pLocal19 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
    void* pLocal20 = pArg1->p50;
    sub_000000014147B010(pLocal19, pLocal20);
    void* pLocal21 = sub_000000014057FD60((Object_14057FD60*)sub_0000000140A2E750());
    void* pLocal22 = pArg1->p58;
    sub_000000014147B010(pLocal21, pLocal22);
    sub_000000014033ABD0(&pArg1->n7A0, 0);
    Object_141092E50 tLocal23;
    VectorConstructorIterator(&tLocal23, 184, 2, (void(*)(void*))sub_000000014052EE80);
    sub_0000000141476F10(&pArg1->n70, &tLocal23);
    sub_0000000141092E50(&tLocal23);
    void* pLocal24 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal24, (void*)"OverrideTimeOfDay");
}
