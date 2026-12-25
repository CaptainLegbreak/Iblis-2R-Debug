// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149967A10[];   // 0x0000000149967A10
extern int g_0000000149DCCFB0;   // 0x0000000149DCCFB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014057CA20
void sub_000000014057CA20(int nArg1)
{
    nArg1 < 32 || (_wassert(L"eTrigger < QUEST_TRIGGER(32)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 526), 0);
    nArg1 < 20 || (_wassert(L"eTrigger < NUM_QUEST_TRIGGERS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 527), 0);
    g_0000000149DCCFB0 |= 1 << nArg1;
    if (((long long*)g_0000000149967A10)[nArg1])
    {
        ((void (*)())((void*)((long long*)g_0000000149967A10)[nArg1]))();
    }
}
