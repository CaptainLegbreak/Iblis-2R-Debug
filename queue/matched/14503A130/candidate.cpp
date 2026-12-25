// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_00000001493858F8[];   // 0x00000001493858F8
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_000000014503A090(int);   // 0x000000014503A090

// 0x000000014503A130
int sub_000000014503A130(int nArg1, unsigned int nArg2)
{
    if (nArg2 >= 1 && (unsigned long long)nArg2 <= 12)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT((month >= 1) && (month <= ( 0 * sizeof(reinterpret_cast<const volatile ::Lengthof_Check::IllegalLengthofUsage *>(DAYS_IN_MONTH)) + 0 * sizeof(::Lengthof_Check::IllegalLengthofUsage::CheckType((DAYS_IN_MONTH), &(DAYS_IN_MONTH))) + sizeof(DAYS_IN_MONTH) / sizeof((DAYS_IN_MONTH)[0]))))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 146);
        sub_0000000144FEBC80();
    }
    if (g_00000001493858F8[(unsigned long long)(nArg2 - 1)] > 0)
        return g_00000001493858F8[(unsigned long long)(nArg2 - 1)];
    else
        return sub_000000014503A090(nArg1) ? 29 : 28;
}
