// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double _copysign(double, double);

// 0x00000001441D3FF0
int sub_00000001441D3FF0(double fArg1)
{
    return (int)(fArg1 + _copysign(0.5, fArg1));
}
