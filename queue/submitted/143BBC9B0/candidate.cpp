// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BBC9B0
int sub_0000000143BBC9B0(int nArg1, int nArg2, int nArg3)
{
    int nLocal1;
    switch (nArg1)
    {
    case 4:
        return 0;
    case 1:
        if (nArg2 < 0)
            return 0;
        if (nArg2 >= nArg3)
            return nArg3 - 1;
        return nArg2;
    case 2:
        if (nArg2 < 0)
        {
            if (nArg2 < nArg3)
                return -nArg2;
            else
                return nArg3 - 1;
        }
        if (nArg2 >= nArg3)
        {
            int nLocal2 = nArg3 << 1;
            if (nArg2 >= nLocal2)
                return 0;
            else
                return nLocal2 - nArg2 - 1;
        }
        return nArg2;
    case 3:
        if (nArg2 >= 0)
        {
            return nArg2 % nArg3;
            break;
        }
        nLocal1 = -nArg2 % nArg3;
        if (nLocal1 != 0)
            nLocal1 = nArg3 - nLocal1;
        return nLocal1;
    }
    (void)(!"Unimplemented edge type" || (_wassert((wchar_t const*)L"!\"Unimplemented edge type\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 992), 0));
    return 0;
}
