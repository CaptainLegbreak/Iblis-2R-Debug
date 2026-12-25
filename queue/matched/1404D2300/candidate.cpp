// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000140336790();   // 0x0000000140336790
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void* sub_00000001404D2760(int);   // 0x00000001404D2760
void sub_00000001404D47E0(void*);   // 0x00000001404D47E0
bool sub_00000001404D48B0(int*);   // 0x00000001404D48B0

// 0x00000001404D2300
void sub_00000001404D2300(int nArg1)
{
    if (sub_00000001404D48B0((int*)sub_00000001404D2760(nArg1)))
    {
        sub_00000001404D47E0(sub_00000001404D2760(nArg1));
        int nLocal1 = nArg1 << 16 | 0xFFFF;
        int nLocal2 = -1;
        if (!sub_0000000140336790())
        {
            MSG_SendTwoDwords(72, nLocal1, nLocal2);
        }
    }
}
