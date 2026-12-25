// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
void sub_0000000142EEE060();   // 0x0000000142EEE060
void sub_0000000142EEE0A0();   // 0x0000000142EEE0A0
void sub_0000000142EEE0E0();   // 0x0000000142EEE0E0
void sub_0000000142EEE120();   // 0x0000000142EEE120

// 0x0000000142ED3F90
float sub_0000000142ED3F90()
{
    if (sub_000000014295B8D0((void*)"Profiling", 1))
    {
        if (sub_000000014295C620((void*)"World Art", nullptr, 0, 1))
            sub_0000000142EEE060();
        if (sub_000000014295C620((void*)"VFX", nullptr, 0, 1))
            sub_0000000142EEE120();
        if (sub_000000014295C620((void*)"Graphics", nullptr, 0, 1))
            sub_0000000142EEE0A0();
        if (sub_000000014295C620((void*)"Memory", nullptr, 0, 1))
            sub_0000000142EEE0E0();
        return sub_000000014295C580();
    }
}
