// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143701520(void*);   // 0x0000000143701520
void* strftime(void*, void*, void*, void*);   // 0x0000000143AE2860

// 0x0000000143701850
void* sub_0000000143701850(void* timebuf, void* len, void* format, void* timer)
{
    return strftime(timebuf, len, format, sub_0000000143701520(&timer));
}
