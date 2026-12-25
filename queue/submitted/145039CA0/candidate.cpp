// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149CE9BB0[];   // 0x0000000149CE9BB0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x0000000145039CA0
long long sub_0000000145039CA0(unsigned int nArg1)
{
    if ((unsigned long long)nArg1 < 8)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(day < ( 0 * sizeof(reinterpret_cast<const volatile ::Lengthof_Check::IllegalLengthofUsage *>(DOW_SHORT)) + 0 * sizeof(::Lengthof_Check::IllegalLengthofUsage::CheckType((DOW_SHORT), &(DOW_SHORT))) + sizeof(DOW_SHORT) / sizeof((DOW_SHORT)[0])))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 54);
        sub_0000000144FEBC80();
    }
    return ((long long*)g_0000000149CE9BB0)[nArg1];
}
