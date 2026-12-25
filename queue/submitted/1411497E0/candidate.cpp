// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_1411497E0;
struct Object_1411497E0_1;
struct Object_1411497E0_2;
struct Record_1400C5F30;
struct UNIT;
struct Object_1411497E0_2
{
    void* _unk0x00[2];
};
struct Object_1411497E0_1
{
    void* _unk0x00[2];
};
struct Object_1411497E0
{
    void* _unk0x00[2];
};
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
    char _unk0x08[0x60];
    short n68;                              // 0x68
};
struct Record_1400C5F30
{
    char _unk0x00[0xC6];
    short nC6;                              // 0xC6
};

extern char g_000000014AA56C50[];   // 0x000000014AA56C50
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned short sub_0000000140DEAD10(unsigned int);   // 0x0000000140DEAD10
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_0000000141149420(void*, void*, void*, void*);   // 0x0000000141149420
void sub_0000000141149650(void*, void*, void*, float);   // 0x0000000141149650
void sub_00000001411545C0(void*, void*, float);   // 0x00000001411545C0
void* sub_0000000141199A50(void*, void*, void*);   // 0x0000000141199A50
float sub_0000000141420D70(void*, void*, int);   // 0x0000000141420D70

// 0x00000001411497E0
void sub_00000001411497E0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_1411497E0 tLocal1;
    sub_000000014113DD30(pArg1, &tLocal1, pArg2, 1, 0);
    if (!sub_000000014067AF70(&tLocal1))
    {
        sub_0000000140679190(&tLocal1);
        return;
    }
    Object_1411497E0_1 tLocal2;
    Object_1411497E0_1* pLocal3 = &tLocal2;
    if (sub_0000000141149420(pArg1, sub_0000000140675AB0(pLocal3, &tLocal1), pArg2, pArg3))
    {
        int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal1));
        float fLocal5 = sub_0000000141420D70(pArg2, pArg3, nLocal4);
        sub_0000000141149650(pArg1, &tLocal1, pArg3, fLocal5);
        if (UnitGetType(pArg2) == 3)
        {
            int nLocal6 = pArg2->dwClassId;
            unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
            Record_1400C5F30* pLocal8 = sub_00000001403A81B0(nLocal7, nLocal6);
            if (pLocal8)
            {
                unsigned short nLocal9 = sub_0000000140DEAD10((unsigned int)sub_000000014040F460(256, pLocal8->nC6, 0x400, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x133C));
                float fLocal10 = (float)pArg2->n68 / (float)nLocal9;
                Object_1411497E0_2 tLocal11;
                Object_1411497E0_2* pLocal12 = &tLocal11;
                sub_00000001411545C0(sub_0000000141199A50(pLocal12, &tLocal1, nullptr), g_000000014AA56C50, fLocal10);
            }
        }
    }
    sub_0000000140679190(&tLocal1);
}
