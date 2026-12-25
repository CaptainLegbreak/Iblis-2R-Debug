// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C7920;
struct Object_1444C7F00;
struct Object_1444C7C80;
struct Object_1444C7C80_1;
struct Object_1444C7C80_2;
struct Object_1444C7C80_3;
struct Object_1444C7C80_4;
struct Object_1444C7C80_5;
struct Object_1444C7C80
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1444C7C80_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444C7C80_2
{
    char _unk0x00[0x3];
    char n03;                           // 0x03
};
struct Object_1444C7C80_3
{
    char _unk0x00[0x1ADE0];
    Object_1444C7C80_4* p1ADE0;         // 0x1ADE0
};
struct Object_1444C7C80_5
{
    long long _unk0x00[1];
};
struct Object_1444C7C80_4
{
    char _unk0x00[0x31E8];
    Object_1444C7C80_5 a31E8[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B9FD0(void*, unsigned char, void*, void*);   // 0x00000001443B9FD0
void sub_00000001444C7920(Object_1444C7920*, unsigned char);   // 0x00000001444C7920
int sub_00000001444C79D0(void*);   // 0x00000001444C79D0
void* sub_00000001444C7F00(int, int, int, int, unsigned char, unsigned char, Object_1444C7F00*);   // 0x00000001444C7F00
void sub_00000001444C8110(int, int, int, int, unsigned char, unsigned char, void*);   // 0x00000001444C8110

// one object in the frame
struct Group_1444C7C80_5
{
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
};

// 0x00000001444C7C80
void sub_00000001444C7C80(void* pArg1, Object_1444C7C80_3* pArg2, void* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Object_1444C7C80* pLocal1 = (Object_1444C7C80*)pArg2;
    Object_1444C7C80_1* pLocal2 = (Object_1444C7C80_1*)(&pLocal1->n6150);
    Object_1444C7C80_2* pLocal3 = (Object_1444C7C80_2*)((long long*)pLocal2->p1A8)[0];
    int nLocal4 = sub_00000001444C79D0(pLocal2);
    Group_1444C7C80_5 tGroup5;
    tGroup5.pLocal5 = pArg1;
    tGroup5.pLocal6 = pArg2;
    tGroup5.pLocal7 = pArg3;
    !nArg5 || pLocal3->n03 || (_wassert(L"mi->skip", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_tokenize.c", 475), 0);
    if (pLocal3->n03)
    {
        if (!nArg4 && !nArg5)
        {
            ++((int*)(&pArg2->p1ADE0->a31E8[nLocal4]))[1];
        }
        sub_00000001444C7920((Object_1444C7920*)pLocal2, nArg6);
        return;
    }
    if (!nArg4)
    {
        ++((int*)(&pArg2->p1ADE0->a31E8[nLocal4]))[0];
        sub_00000001443B9FD0(pLocal2, nArg6, (void*)sub_00000001444C8110, &tGroup5.pLocal5);
        return;
    }
    sub_00000001443B9FD0(pLocal2, nArg6, (void*)sub_00000001444C7F00, &tGroup5.pLocal5);
}
