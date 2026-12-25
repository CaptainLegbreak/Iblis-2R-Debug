// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444EF710;
struct Object_1444EF710_1;
struct Object_1444EF710_2;
struct Object_1444EF710
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444EF710_1
{
    char _unk0x00[0x4];
    char n04;                           // 0x04
    char _unk0x05[0x3];
    unsigned char a08[1];
};
struct Object_1444EF710_2
{
    char _unk0x00[0x10E8];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x7B];
    int n1164;                          // 0x1164
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444ED7D0(void*, int, int);   // 0x00000001444ED7D0
int sub_00000001444ED830(void*, int, int);   // 0x00000001444ED830
int sub_00000001444ED8E0(void*);   // 0x00000001444ED8E0
bool sub_00000001444EE1D0(void*, void*);   // 0x00000001444EE1D0
bool sub_00000001444EE220(void*, void*);   // 0x00000001444EE220
bool sub_00000001444EE270(void*, void*);   // 0x00000001444EE270
bool sub_00000001444EE2C0(void*, void*);   // 0x00000001444EE2C0
void sub_00000001444EE540(void*, int, int);   // 0x00000001444EE540

// 0x00000001444EF710
void sub_00000001444EF710(Object_1444EF710_2* pArg1, Object_1444EF710* pArg2, void* pArg3)
{
    Object_1444EF710_1* pLocal1 = (Object_1444EF710_1*)((long long*)pArg2->p1A8)[0];
    int nLocal2 = sub_00000001444ED8E0(pLocal1);
    int nLocal3 = pLocal1->n04;
    if (sub_00000001444ED7D0(&pArg1->n10E8, nLocal3, 2))
    {
        !nLocal2 || (_wassert(L"!is_compound", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 207), 0);
        (char)pLocal1->a08[0] == sub_00000001444ED830(&pArg1->n10E8, nLocal3, 2) || (_wassert(L"mi->ref_frame[0] == get_segdata(&cm->seg, segment_id, SEG_LVL_REF_FRAME)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 209), 0);
        return;
    }
    if (pArg1->n1164 == 2)
    {
        sub_00000001444EE540(pArg3, nLocal2, sub_00000001444EE1D0(pArg1, pArg2));
    }
    else
    {
        !nLocal2 == !pArg1->n1164 || (_wassert(L"!is_compound == (cm->reference_mode == SINGLE_REFERENCE)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 216), 0);
    }
    if (nLocal2)
    {
        sub_00000001444EE540(pArg3, (char)pLocal1->a08[0] == 2, sub_00000001444EE220(pArg1, pArg2));
        return;
    }
    int nLocal4 = (char)pLocal1->a08[0] != 1;
    sub_00000001444EE540(pArg3, nLocal4, sub_00000001444EE270(pArg1, pArg2));
    if (nLocal4)
    {
        int nLocal5 = (char)pLocal1->a08[0] != 2;
        sub_00000001444EE540(pArg3, nLocal5, sub_00000001444EE2C0(pArg1, pArg2));
    }
}
