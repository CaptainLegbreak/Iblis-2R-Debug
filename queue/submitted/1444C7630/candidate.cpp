// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C7630;
struct Object_1444C7630_1;
struct Object_1444C7630
{
    void* p00;                          // 0x00
};
struct Object_1444C7630_1
{
    void* p00;                          // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444C75D0(unsigned char, unsigned char);   // 0x00000001444C75D0

// 0x00000001444C7630
void sub_00000001444C7630(unsigned char nArg1, Object_1444C7630* pArg2, Object_1444C7630_1* pArg3)
{
    bool nLocal1 = 0;
    bool nLocal2 = 0;
    switch (nArg1)
    {
    case 0:
    {
        nLocal1 = (char)((unsigned char*)pArg2)[0] != 0;
        nLocal2 = (char)((unsigned char*)pArg3)[0] != 0;
        break;
    }
    case 1:
    {
        nLocal1 = *(unsigned short*)((char*)pArg2 + 0) != 0;
        nLocal2 = *(unsigned short*)((char*)pArg3 + 0) != 0;
        break;
    }
    case 2:
    {
        nLocal1 = *(int*)((char*)pArg2 + 0) != 0;
        nLocal2 = *(int*)((char*)pArg3 + 0) != 0;
        break;
    }
    case 3:
    {
        nLocal1 = pArg2->p00 != 0;
        nLocal2 = pArg3->p00 != 0;
        break;
    }
    default:
        false || (_wassert(L"0 && \"Invalid transform size.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_entropy.h", 187), 0);
    }
    sub_00000001444C75D0((unsigned char)nLocal1, (unsigned char)nLocal2);
}
