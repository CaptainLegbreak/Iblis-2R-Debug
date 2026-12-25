// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143457380
void* sub_0000000143457380(char* pArg1, int nArg2, char cArg3)
{
    (void)(pArg1 && nArg2 >= 0 || (_wassert((wchar_t const*)L"str != 0 && len >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uloc.cpp", 0x473), 0));
    while (nArg2-- != 0)
    {
        char cLocal1 = *pArg1;
        if (cLocal1 == cArg3)
            return pArg1;
        else if (!cLocal1)
            break;
        ++pArg1;
    }
    return nullptr;
}
