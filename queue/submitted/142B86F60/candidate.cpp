// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CBB920_13;
struct Object_1430AE8C0_2;
struct Object_142B86F60;
struct Object_142B86F60_1;
struct Object_142B86F60_2;
struct Object_142B86F60
{
    void* _unk0x00[2];
};
struct Object_142B86F60_1
{
    void* p00;                          // 0x00
};
struct Object_142B86F60_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};

extern Object_142CBB920_13 g_00000001479AEA20[];   // 0x00000001479AEA20
int sub_0000000142B9A1C0(int);   // 0x0000000142B9A1C0
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_00000001430AE8C0(Object_1430AE8C0_2*, void*);   // 0x00000001430AE8C0

// 0x0000000142B86F60
void sub_0000000142B86F60(void* pArg1, Object_142B86F60_1* pArg2, int nArg3)
{
    unsigned int nLocal1 = sub_0000000142B9A1C0(sub_0000000142CAAB00(nArg3));
    void* pLocal2 = (Object_142B86F60*)g_00000001479AEA20 + nLocal1;
    Object_142B86F60_2* pLocal3 = (Object_142B86F60_2*)sub_00000001430AE8C0((Object_1430AE8C0_2*)pArg2, pLocal2);
    void* pLocal4 = pArg2->p00;
    sub_0000000142EF66F0(pLocal4, 27, pLocal3->p00, pLocal3->n10, 160);
}
