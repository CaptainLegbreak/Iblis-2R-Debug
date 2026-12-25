// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014294DFB0();   // 0x000000014294DFB0
bool sub_000000014295B6A0();   // 0x000000014295B6A0
int sub_000000014295B860();   // 0x000000014295B860
bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
bool sub_00000001429F9680();   // 0x00000001429F9680

// 0x00000001429F6200
int sub_00000001429F6200()
{
    if (sub_000000014295B6A0())
    {
        if (sub_000000014295B8D0((void*)"File", 1))
        {
            sub_00000001429F9680();
            sub_000000014295C580();
        }
        if (sub_000000014295B8D0((void*)"Edit", 1))
        {
            if (sub_000000014295C620((void*)"Undo", (void*)"CTRL+Z", 0, 1)) {}
            if (sub_000000014295C620((void*)"Redo", (void*)"CTRL+Y", 0, 0)) {}
            sub_000000014294DFB0();
            if (sub_000000014295C620((void*)"Cut", (void*)"CTRL+X", 0, 1)) {}
            if (sub_000000014295C620((void*)"Copy", (void*)"CTRL+C", 0, 1)) {}
            if (sub_000000014295C620((void*)"Paste", (void*)"CTRL+V", 0, 1)) {}
            sub_000000014295C580();
        }
        return sub_000000014295B860();
    }
}
