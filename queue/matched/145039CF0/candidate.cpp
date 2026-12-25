// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149CE9BF0[];   // 0x0000000149CE9BF0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x0000000145039CF0
long long sub_0000000145039CF0(unsigned int nArg1)
{
    if (nArg1 > 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(month > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 61);
        sub_0000000144FEBC80();
    }
    --nArg1;
    if ((unsigned long long)nArg1 < 12)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(month < ( 0 * sizeof(reinterpret_cast<const volatile ::Lengthof_Check::IllegalLengthofUsage *>(MOY)) + 0 * sizeof(::Lengthof_Check::IllegalLengthofUsage::CheckType((MOY), &(MOY))) + sizeof(MOY) / sizeof((MOY)[0])))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 64);
        sub_0000000144FEBC80();
    }
    return ((long long*)g_0000000149CE9BF0)[nArg1];
}
