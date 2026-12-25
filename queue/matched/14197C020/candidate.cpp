// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_00000001419C5810();   // 0x00000001419C5810
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0

// 0x000000014197C020
float sub_000000014197C020()
{
    unsigned int nLocal1 = 100;
    if (sub_00000001419C5810())
    {
        sub_00000001419C66D0((void*)"Safe Screen Percent", &nLocal1);
    }
    return (float)nLocal1 / 100.0f;
}
