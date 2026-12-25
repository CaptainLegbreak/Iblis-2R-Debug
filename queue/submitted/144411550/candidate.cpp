// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144413170;
struct Object_144411550;
struct Object_144411550
{
    long long _unk0x00[16];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_000000014433A0D0(void*, void*, int);   // 0x000000014433A0D0
void sub_0000000144412730(void*, void*, int);   // 0x0000000144412730
void sub_00000001444129E0(void*, int);   // 0x00000001444129E0
void sub_0000000144413170(short*, Object_144413170*, int);   // 0x0000000144413170
void sub_0000000144413690(void*);   // 0x0000000144413690
void sub_0000000144414300(void*);   // 0x0000000144414300

// 0x0000000144411550
void sub_0000000144411550(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    switch (nArg4)
    {
    case 0:
        sub_000000014433A0D0(pArg1, pArg2, nArg3);
        return;
    case 1:
        Object_144411550 tLocal1;
        sub_0000000144412730(pArg1, &tLocal1, nArg3);
        sub_0000000144414300(&tLocal1);
        sub_0000000144413690(&tLocal1);
        sub_00000001444129E0(&tLocal1, 1);
        sub_0000000144413170((short*)pArg2, (Object_144413170*)(&tLocal1), 8);
        return;
    case 2:
        sub_0000000144412730(pArg1, &tLocal1, nArg3);
        sub_0000000144413690(&tLocal1);
        sub_0000000144414300(&tLocal1);
        sub_00000001444129E0(&tLocal1, 1);
        sub_0000000144413170((short*)pArg2, (Object_144413170*)(&tLocal1), 8);
        return;
    case 3:
        sub_0000000144412730(pArg1, &tLocal1, nArg3);
        sub_0000000144414300(&tLocal1);
        sub_0000000144414300(&tLocal1);
        sub_00000001444129E0(&tLocal1, 1);
        sub_0000000144413170((short*)pArg2, (Object_144413170*)(&tLocal1), 8);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\x86\\vp9_dct_intrin_sse2.c", 0x488), 0);
    }
}
