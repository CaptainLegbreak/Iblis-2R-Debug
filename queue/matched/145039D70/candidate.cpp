// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149CE9C50[];   // 0x0000000149CE9C50
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x0000000145039D70
void* sub_0000000145039D70(unsigned int nArg1)
{
    if (nArg1 > 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(month > 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 71);
        sub_0000000144FEBC80();
    }
    --nArg1;
    if ((unsigned long long)nArg1 < 12)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(month < ( 0 * sizeof(reinterpret_cast<const volatile ::Lengthof_Check::IllegalLengthofUsage *>(MOY_SHORT)) + 0 * sizeof(::Lengthof_Check::IllegalLengthofUsage::CheckType((MOY_SHORT), &(MOY_SHORT))) + sizeof(MOY_SHORT) / sizeof((MOY_SHORT)[0])))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 74);
        sub_0000000144FEBC80();
    }
    return g_0000000149CE9C50[(unsigned long long)nArg1];
}
