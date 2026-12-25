// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float bcAbs(float);   // 0x000000014041B140

// 0x0000000140732870
bool bcIsZeroSafe(float fArg1)
{
    return bcAbs(fArg1) > 1.17549435e-35f;
}
