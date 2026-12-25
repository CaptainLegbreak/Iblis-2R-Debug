// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" double pow(double, double);
double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0
double sub_00000001444D72C0(double, double, double);   // 0x00000001444D72C0

// 0x00000001444DC650
double sub_00000001444DC650(double fArg1, double fArg2, double fArg3, double fArg4, int nArg5, int nArg6)
{
    double fLocal1 = fArg1 / fArg2;
    double fLocal2 = fArg4 > sub_00000001444CD8E0(nArg5, nArg6) * 0.01 + fArg3 ? sub_00000001444CD8E0(nArg5, nArg6) * 0.01 + fArg3 : fArg4;
    !(1.0 > fLocal2) || fLocal1 >= 0.0 || (_wassert(L"error_term >= 0.0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_firstpass.c", 0x54E), 0);
    return sub_00000001444D72C0(pow(fLocal1, fLocal2), 0.05, 5.0);
}
