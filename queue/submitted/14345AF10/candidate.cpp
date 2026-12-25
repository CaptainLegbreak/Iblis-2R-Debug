// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014345AC10(double);   // 0x000000014345AC10
double sub_000000014345AD50();   // 0x000000014345AD50
bool sub_000000014345B510(double);   // 0x000000014345B510

// 0x000000014345AF10
double sub_000000014345AF10(double fArg1, double fArg2)
{
    if ((char)sub_000000014345AC10(fArg1) || (char)sub_000000014345AC10(fArg2))
    {
        return sub_000000014345AD50();
    }
    if (fArg1 == 0.0 && fArg2 == 0.0 && (char)sub_000000014345B510(fArg1))
    {
        return fArg2;
    }
    return fArg1 > fArg2 ? fArg1 : fArg2;
}
