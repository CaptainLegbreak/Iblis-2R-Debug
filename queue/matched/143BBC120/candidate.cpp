// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50

// 0x0000000143BBC120
float sub_0000000143BBC120(float fArg1, float fArg2)
{
    float fLocal1 = fArg2 / 2.0f;
    float fLocal2 = 0.5f + fLocal1;
    (void)(1.0f >= fArg2 || (_wassert((wchar_t const*)L"scale <= 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 760), 0));
    fArg1 = (float)sub_0000000143AB2F50((double)fArg1);
    if (fArg1 >= fLocal2)
        return 0.0f;
    else
    {
        float fLocal3 = 0.5f - fLocal1;
        if (fLocal3 >= fArg1)
            return 1.0f;
        else
            return (fLocal2 - fArg1) / fArg2;
    }
}
