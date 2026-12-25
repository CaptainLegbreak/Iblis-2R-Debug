// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143660B70;
struct Object_143660B70_1;
struct Object_143660B70_1
{
    char _unk0x00[0x80];
};
struct Object_143660B70
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    unsigned long long an20[1];             // 0x20
};

int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143660B70
int sub_0000000143660B70(Object_143660B70** pArg1, unsigned long long nArg2, int nArg3, unsigned int nArg4, void* pArg5)
{
    Object_143660B70* pLocal1 = *pArg1;
    if (pLocal1->n00 != 0xC0000006 || pLocal1->an20[1] < nArg2 || pLocal1->an20[1] >= nArg2 + (unsigned long long)(unsigned int)nArg3)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\exception_handling.win32.cpp", 45, (char const*)"Unable to handle exception. Code: '%u'", pLocal1->n00);
        Object_143660B70_1 tLocal2;
        sub_0000000140BC0310(&tLocal2, (void*)"%s.%u", "dynamic_container.structured_exception.in_page_error.unhandled", pLocal1->n00);
        sub_00000001435FCA60(pArg5, &tLocal2, (void*)1, 1.0f);
        return 0;
    }
    if (nArg4 >= 3)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\exception_handling.win32.cpp", 55, (char const*)"Exhausted 'IN_PAGE_ERROR' handling attempts.");
        sub_00000001435FCA60(pArg5, (void*)"dynamic_container.structured_exception.in_page_error.retries_failed", (void*)1, 1.0f);
        return 0;
    }
    return 1;
}
